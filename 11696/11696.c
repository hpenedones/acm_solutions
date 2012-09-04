#include <stdio.h>
#include <math.h>
#include <stdlib.h>

#include <set>
#include <algorithm>

using namespace std;


typedef struct _point{
        double x;
        double y;
} point;


typedef struct _line_segment{
        point a;
        point b;
} line_segment;


typedef struct _circle{
        point center;
        double radius;
} circle;


typedef struct _mountain_ptr{
        double coord;
        int index;
} mountain_ptr;





mountain_ptr x_inf[1000], x_sup[1000], y_inf[1000], y_sup[1000], dists[1000];
int nleft2paint;



point add(point a, point b) {
        point d;
        d.x = b.x + a.x;
        d.y = b.y + a.y;
        return d;
}

point diff(point a, point b) {
        point d;
        d.x = b.x - a.x;
        d.y = b.y - a.y;
        return d;
}

double norm(point v) {
        return sqrt( v.x*v.x + v.y*v.y);
}

point scale(point a, double f)
{
        point b;
        b.x = a.x * f;
        b.y = a.y * f;
        return b;
}


int side_of(point p, line_segment l) {

        point v1 = diff(p, l.a);
        point v2 = diff(l.b, l.a);

        double z = v1.x*v2.y - v1.y*v2.x;
        
        if (z < 0) return 1;
        if (z > 0) return -1;

        return 0;
}


point mid_point(line_segment l) {

        point mid;
        mid.x = (l.a.x + l.b.x)/2;
        mid.y = (l.a.y + l.b.y)/2;
        return mid;      
}


int intersects_line(line_segment l1, line_segment l2) {

    int s1 = side_of(l1.a, l2);
    int s2 = side_of(l1.b, l2);

    if (s1==0 || s2==0 || (s1!=s2))
           return 1;
   return 0; 
        
}

int intersects_line_segment(line_segment l1, line_segment l2) {

      int i1 = intersects_line(l1,l2);
      int i2 = intersects_line(l2,l1);
        
      return (i1 && i2);

}




line_segment rotate90(line_segment l) {

        point d = diff(l.b, l.a);
        double tmp = d.x;
        d.x = -d.y;
        d.y = tmp;
        
        line_segment rot;
        rot.a = l.a;
        rot.b = add(l.a, d);
        return rot;
}

int intersects_circle(line_segment l, circle c) {

        line_segment ortho = rotate90(l);
        point v = diff(ortho.b, ortho.a);
        point r = scale(v, c.radius/norm(v));

        line_segment diameter;
        diameter.a = add(c.center, r);
        diameter.b = add(c.center, scale(r,-1));

        /*
        printf("%lf %lf %lf %lf\n", diameter.a.x, diameter.a.y, diameter.b.x, diameter.b.y);
        printf("%lf %lf %lf %lf\n", l.a.x, l.a.y, l.b.x, l.b.y);
        */

        return intersects_line_segment(diameter,l);
}



int cmp_mountain_ptr(const void * a, const void * b) {
        
        return ( ((mountain_ptr*)a)->coord > ((mountain_ptr*)b)->coord);

}

/* assumes that v is sorted */
int binsearch(mountain_ptr * v, int n, int val)
{

  int i=-1, j=n-1, h;

  while(i +1< j) {
        h = i + (j-i)/2;
        if ( v[h].coord >= val )
                j = h;
        else
                i = h;
  }

  return j;  /* v[j].coord contains something greater or equal to val */
  
}



set<int> mountains_x_sup_greater_than(double x, int nmountains) {

        set<int> s;
        int i = binsearch(x_sup, nmountains, x);

        for(; i < nmountains;i++){
            s.insert(x_sup[i].index);
        }
        return s;
}

set<int> mountains_x_inf_smaller_than(double x, int nmountains) {

        set<int> s;
        int i = binsearch(x_inf, nmountains, x);

        for(; i >= 0;i--){
            s.insert(x_inf[i].index);
        }
        return s;
}


set<int> mountains_y_sup_greater_than(double x, int nmountains) {

        set<int> s;
        int i = binsearch(y_sup, nmountains, x);

        for(; i < nmountains;i++){
            s.insert(y_sup[i].index);
        }
        return s;
}

set<int> mountains_y_inf_smaller_than(double x, int nmountains) {

        set<int> s;
        int i = binsearch(y_inf, nmountains, x);

        for(; i >= 0;i--){
            s.insert(y_inf[i].index);
        }
        return s;
}



set<int> get_mountains_in_region(circle * mountains, int nmountains, double x_min, double x_max, double y_min, double y_max) {

   set<int> set_1= mountains_x_sup_greater_than(x_min, nmountains);  // With some elements
   set<int> set_2 = mountains_y_sup_greater_than(y_min, nmountains);  // With some other elements
   set<int> set_3 = mountains_x_inf_smaller_than(x_max, nmountains);  // With some elements
   set<int> set_4 = mountains_y_inf_smaller_than(y_max, nmountains);  // With some other elements
   set<int> int1, int2, the_intersection;  // Destination of intersect
   set_intersection(set_1.begin(), set_1.end(), set_2.begin(), set_2.end(), std::inserter(int1, int1.end()));
   set_intersection(set_3.begin(), set_3.end(), set_4.begin(), set_4.end(), std::inserter(int2, int2.end()));
   set_intersection(int1.begin(), int1.end(), int2.begin(), int2.end(), std::inserter(the_intersection, the_intersection.end()));

   return the_intersection;
}




int are_beacons_connected(line_segment l, circle * mountains, int nmountains) {

        int i;

        double x_min = min(l.a.x, l.b.x);
        double x_max = max(l.a.x, l.b.x);
        double y_min = min(l.a.y, l.b.y);
        double y_max = max(l.a.y, l.b.y);

//        set<int> mountains_subset = get_mountains_in_region(mountains, nmountains, x_min, x_max, y_min, y_max); 
        set<int>::iterator it;;
       
//	putchar('.');
//	printf("subset = %d\n", mountains_subset.size()); 
 
//        for( it=mountains_subset.begin(); it != mountains_subset.end(); it++)
//                if (intersects_circle(l, mountains[*it]))
 
        for( i=0; i < nmountains; i++)
                if (intersects_circle(l, mountains[i]))
                       return 0;

        return 1;                    

}




void paint_all_connected(point * beacons, int nbeacons, circle * mountains, int nmountains, int * colors, int vi, int c, int limit) {

	if (colors[vi] == -1)  
		nleft2paint--;
	colors[vi] = c;
//	printf("\nnleft2paint = %d\n", nleft2paint);

	int i;
	line_segment l;
	l.a = beacons[vi]; 

	int counter = 0;

	for(i=0; i<nbeacons;i++) {
		dists[i].index = i;
		point d = diff(beacons[i], beacons[vi]);
		dists[i].coord = norm(d);
	}
	
        qsort(dists, nbeacons, sizeof(mountain_ptr), cmp_mountain_ptr);
	
//	for (i=vi+1; i<nbeacons && nleft2paint; i++)
	for (i=0; i<nbeacons && nleft2paint; i++)
	{       
		if(++counter > limit)
			return;
		int index = dists[i].index;	
		if (colors[index] == -1 ) {

			l.b = beacons[index];
			if ( are_beacons_connected(l, mountains, nmountains))
				paint_all_connected(beacons, nbeacons, mountains, nmountains, colors, index, c, limit);
		}
	}	



}

int main(int argc, char * argv[]) {

	circle mountains[1000] = {{0}};
	point beacons[1000] = {{0}};


	int colors[1000] = {0};
	int ncolors = 0;

	int N, n, m;

	scanf("%d", &N);
	while(N--) {

		scanf("%d %d", &n, &m);
		int i,j;

		for(i=0; i<n; i++) {
			scanf("%lf %lf", &(beacons[i].x), &(beacons[i].y));
			colors[i] = -1; 
		}
		for(i=0; i<m; i++) {
			scanf("%lf %lf %lf", &(mountains[i].center.x), &(mountains[i].center.y), &(mountains[i].radius));
			x_inf[i].coord = mountains[i].center.x - mountains[i].radius; x_inf[i].index =i;
			x_sup[i].coord = mountains[i].center.x + mountains[i].radius; x_sup[i].index =i;
			y_inf[i].coord = mountains[i].center.y - mountains[i].radius; y_inf[i].index =i;
                        y_sup[i].coord = mountains[i].center.y + mountains[i].radius; y_sup[i].index =i;
                }

		
		
		/*
                qsort(x_inf, m, sizeof(mountain_ptr), cmp_mountain_ptr);
                qsort(x_sup, m, sizeof(mountain_ptr), cmp_mountain_ptr);
                qsort(y_inf, m, sizeof(mountain_ptr), cmp_mountain_ptr);
                qsort(y_sup, m, sizeof(mountain_ptr), cmp_mountain_ptr);
		*/

                ncolors = 0;  
                nleft2paint = n;
                for(i=0; i<n && nleft2paint;i++) {
                        if(colors[i] == -1)
                        {
                                ncolors++;
                                paint_all_connected(beacons, n, mountains, m, colors, i, ncolors, 5);
 				
				/*
				if (nleft2paint) {
                        		paint_all_connected(beacons, n, mountains, m, colors, i, ncolors, 30);
				}
				
				if (nleft2paint) {
                        		paint_all_connected(beacons, n, mountains, m, colors, i, ncolors, n);
				}
				*/
				
                        }
                }

                printf("%d\n", ncolors-1);
            } 
         
        return 0;
}
