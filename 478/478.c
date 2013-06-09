#include <stdio.h>
#include <math.h>


#define PI 3.14159265358979323

double shapes[10][6];
char type[10];
int N;


double abs2(double a)
{
if (a<0)
	return -a;
return a;
}

double angulo( double dx , double dy)
{double ang;


/* printf("%f abs2(%f)\n",dx,abs2(dx)); */ 
if (abs2(dx) < 1e-15)
	ang = PI/2;
else
	ang = atan(abs2(dy/dx));

/* printf("ang = %f\n",ang); */

if ( dx < 0 && dy >= 0)
	ang = PI - ang;
if ( dx < 0 && dy < 0)
	ang = PI + ang;
if ( dx >= 0 && dy <0) 
	ang = 2*PI -ang;

/* printf("atan( %f / %f ) = %f\n",dy,dx,ang);  */
return ang; 

}

int between(double meio, double ini, double fim)
{
return ((ini < meio && meio < fim) || (fim < meio && meio < ini));  
}


int contained(double x, double y, int ind)
{double dist2,ang1,ang2,angp,inside=0;

if (type[ind] == 'r')
	{
	return ( x > shapes[ind][0] && x < shapes[ind][2] && y > shapes[ind][3] && y < shapes[ind][1]); 	
	}
if (type[ind] == 'c')
	{
	dist2 = (x-shapes[ind][0])*(x-shapes[ind][0]) + (y-shapes[ind][1])*(y-shapes[ind][1]);
	return (dist2 < (shapes[ind][2])*(shapes[ind][2]));	
	}
if (type[ind] == 't')
	{

	ang1 = angulo(shapes[ind][2] - shapes[ind][0] , shapes[ind][3] - shapes[ind][1] ); 
	ang2 = angulo(shapes[ind][4] - shapes[ind][0] , shapes[ind][5] - shapes[ind][1] );
	angp = angulo( x - shapes[ind][0] , y - shapes[ind][1] );
	inside = between(angp,ang1,ang2);  /* ang1 <= angp <= ang2  ??? */ 

	ang1 = angulo(shapes[ind][0] - shapes[ind][2] , shapes[ind][1] - shapes[ind][3] ); 
	ang2 = angulo(shapes[ind][4] - shapes[ind][2] , shapes[ind][5] - shapes[ind][3] );
	angp = angulo( x - shapes[ind][2] , y - shapes[ind][3] );
	inside = inside  && between(angp,ang1,ang2);   
	return inside;
	}

return 0;
}





int main(void)
{
char c;
int i=0,j,point=0,ct;
double x,y;
N=0;
c = getchar();
while( c != '*')
	{
	type[i] = c;
	if (c == 'r')
		scanf("%lf %lf %lf %lf\n",&shapes[i][0],&shapes[i][1],&shapes[i][2],&shapes[i][3]);
	if (c == 'c')
		scanf("%lf %lf %lf\n",&shapes[i][0],&shapes[i][1],&shapes[i][2]);	
	if (c == 't')
		scanf("%lf %lf %lf %lf %lf %lf\n",&shapes[i][0],&shapes[i][1],&shapes[i][2],&shapes[i][3],&shapes[i][4],&shapes[i][5]);
	c = getchar();
	N++; i++;
	}

while(scanf("%lf%lf",&x,&y) == 2 && !(x==9999.9 && y==9999.9))
	{
	point++;
	/* printf("%f %f\n",x,y); */
	for(j=0,ct=0;j<N;j++)
		if (contained(x,y,j))
			{
			printf("Point %d is contained in figure %d\n",point,j+1);
			ct++;
			}
	if (ct == 0)
		printf("Point %d is not contained in any figure\n", point);
	}

return 0;
}
