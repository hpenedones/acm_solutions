#pragma GCC optimize 3
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

#define MAX(x, y) (((x) > (y)) ? (x) : (y))
#define MIN(x, y) (((x) < (y)) ? (x) : (y))

typedef struct _point{
        float x;
        float y;
} point;


typedef struct _line_segment{
        point a;
        point b;
} line_segment;


typedef struct _circle{
        point center;
        float radius;
} circle;


typedef struct _mountain_ptr{
        float coord;
        int index;
} mountain_ptr;





mountain_ptr x_inf[1000], x_sup[1000], y_inf[1000], y_sup[1000];
int nleft2paint;
unsigned char good_mountains[1000];



point add(point a, point b) {
        point d;
        d.x = b.x + a.x;
        d.y = b.y + a.y;
        return d;
}

point diff(point a, point b) {
        point d;
        d.x = a.x - b.x;
        d.y = a.y - b.y;
        return d;
}

float norm(point v) {
        return sqrt( v.x*v.x + v.y*v.y);
}

point scale(point a, float f)
{
        point b;
        b.x = a.x * f;
        b.y = a.y * f;
        return b;
}


int side_of(point p, line_segment l) {

        point v1 = diff(p, l.a);
        point v2 = diff(l.b, l.a);

        float z = v1.x*v2.y - v1.y*v2.x;
        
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

    if (side_of(l1.a, l2) != side_of(l1.b, l2))
           return 1;
   return 0; 
        
}

int intersects_line_segment(line_segment l1, line_segment l2) {

      return (intersects_line(l1,l2) && intersects_line(l2,l1));
        
}




line_segment rotate90(line_segment l) {

        point d = diff(l.b, l.a);
        float tmp = d.x;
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
        printf("%f %f %f %f\n", diameter.a.x, diameter.a.y, diameter.b.x, diameter.b.y);
        printf("%f %f %f %f\n", l.a.x, l.a.y, l.b.x, l.b.y);
        */
     return intersects_line_segment(diameter,l);
}   
 
int intersects_circle_fast(line_segment l, circle c, point r) {

        line_segment diameter;
        diameter.a = add(c.center, scale(r, c.radius));
        diameter.b = add(c.center, scale(r,-c.radius));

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



void mountains_x_sup_greater_than(float x, int nmountains) {

        int i = binsearch(x_sup, nmountains, x);

        for(i--; i >= 0;i--){
           good_mountains[x_sup[i].index]=0;
        }
}

void mountains_x_inf_smaller_than(float x, int nmountains) {

        int i = binsearch(x_inf, nmountains, x);

        for(i++; i < nmountains;i++){
           good_mountains[x_inf[i].index]=0;
        }
}


void  mountains_y_sup_greater_than(float x, int nmountains) {

        int i = binsearch(y_sup, nmountains, x);

        for(i--; i >= 0;i--){
           good_mountains[y_sup[i].index]=0;
        }
}

void mountains_y_inf_smaller_than(float x, int nmountains) {

        int i = binsearch(y_inf, nmountains, x);

        for(i++; i < nmountains;i++){
          good_mountains[y_inf[i].index]=0;
        }
}



void get_mountains_in_region(circle * mountains, int nmountains, float x_min, float x_max, float y_min, float y_max) {

   memset(good_mountains, 1, nmountains*sizeof(unsigned char));
		

   mountains_x_sup_greater_than(x_min, nmountains);  
   mountains_y_sup_greater_than(y_min, nmountains); 
   mountains_x_inf_smaller_than(x_max, nmountains);
   mountains_y_inf_smaller_than(y_max, nmountains); 
}



int are_beacons_connected(line_segment l, circle * mountains, int nmountains) {

        int i;

        float x_min = MIN(l.a.x, l.b.x);
        float x_max = MAX(l.a.x, l.b.x);
        float y_min = MIN(l.a.y, l.b.y);
        float y_max = MAX(l.a.y, l.b.y);

        get_mountains_in_region(mountains, nmountains, x_min, x_max, y_min, y_max); 
        
	line_segment ortho = rotate90(l);
        point v = diff(ortho.b, ortho.a);
        point r = scale(v, 1.0/norm(v));

        for( i=0; i < nmountains; i++)
                if (  good_mountains[i]  &&  intersects_circle_fast(l, mountains[i],r))
                       return 0;

        return 1;                    

}




void paint_all_connected(point * beacons, int nbeacons, circle * mountains, int nmountains, int * colors, int vi, int c, int limit) {

	if (colors[vi] == -1)  
		nleft2paint--;
	colors[vi] = c;

	int i;
	line_segment l;
	l.a = beacons[vi]; 

	int counter = 0;


	mountain_ptr dists[nbeacons];
	int free_beacons=0;
	for(i=0; i<nbeacons;i++) {
		if (colors[i] == -1) { 
			dists[free_beacons].index = i;
			point d = diff(beacons[i], beacons[vi]);
			dists[free_beacons].coord =  norm(d);
			free_beacons++;
			}
	}
	
        qsort(dists, free_beacons, sizeof(mountain_ptr), cmp_mountain_ptr);

			
	for (i=0; i< free_beacons  && nleft2paint; i++)
	{       
		int index = dists[i].index;	
		if (colors[index] == -1 ) {
			if(++counter > limit)
				return;

			l.b = beacons[index];
			if ( are_beacons_connected(l, mountains, nmountains))
				paint_all_connected(beacons, nbeacons, mountains, nmountains, colors, index, c, limit);
		}
	}	



}

int main(int argc, char * argv[]) {

	circle mountains[1000] = {{0}};
	point beacons[1000] = {{0}};

	int ret;
	int colors[1000] = {0};
	int ncolors = 0;

	int N, n, m;
	ret = scanf("%d", &N);
	while(N--) {
		
		ret =scanf("%d %d", &n, &m);
		int i,j;

		for(i=0; i<n; i++) {
			ret = scanf("%f %f", &(beacons[i].x), &(beacons[i].y));
			colors[i] = -1; 
		}
		for(i=0; i<m; i++) {
			ret = scanf("%f %f %f", &(mountains[i].center.x), &(mountains[i].center.y), &(mountains[i].radius));
			x_inf[i].coord = mountains[i].center.x - mountains[i].radius; x_inf[i].index =i;
			x_sup[i].coord = mountains[i].center.x + mountains[i].radius; x_sup[i].index =i;
			y_inf[i].coord = mountains[i].center.y - mountains[i].radius; y_inf[i].index =i;
                        y_sup[i].coord = mountains[i].center.y + mountains[i].radius; y_sup[i].index =i;
                }
		
                qsort(x_inf, m, sizeof(mountain_ptr), cmp_mountain_ptr);
                qsort(x_sup, m, sizeof(mountain_ptr), cmp_mountain_ptr);
                qsort(y_inf, m, sizeof(mountain_ptr), cmp_mountain_ptr);
                qsort(y_sup, m, sizeof(mountain_ptr), cmp_mountain_ptr);
		

                ncolors = 0;  
                nleft2paint = n;
                for(i=0; i<n && nleft2paint;i++) {
                        if(colors[i] == -1)
                        {
                                ncolors++;
                                paint_all_connected(beacons, n, mountains, m, colors, i, ncolors,  60);
                                
				/* paint_all_connected(beacons, n, mountains, m, colors, i, ncolors,  n); */
			 		
                        }
                }

                printf("%d\n", ncolors-1);
            } 
         
        return 0;
}
