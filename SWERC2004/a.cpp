#include <stdio.h>
#include <stdlib.h>

typedef struct 
{
	int x;
	int  y;
} POINT;


POINT pontos[3002];
int npoints;

float theta(POINT p1, POINT p2)
{
	int dx, dy, ax,ay;
	float t;
	dx = p2.x - p1.x;
	ax = abs(dx);

	dy = p2.y - p1.y; 
	ay = abs(dy);

	t = (ax +ay == 0)? 0 : (float)dy/(ax+ay);
	if(dx < 0) 
		t=2-t;
	else if(dy < 0)
		t = 4+t;

	return t * 90;
}

int wrap(POINT p[], int N)
{
	int i, min, M;
	float th, v;
	POINT t;

	for ( min = 0, i=1; i < N ; i++)
		if(p[i].y < p[min].y)
			min = i;

	p[N] = p[min];
	th = 0.0;

	for ( M = 0 ; M < N ; M++)
	{
		t = p[M];
		p[M] = p[min];
		p[min] = t;
		min = N; v = th; ; th = 360.0;
		for ( i = M+1 ; i<= N ; i++)
		{
			if (theta(p[M], p[i]) > v)
				if (theta(p[M], p[i]) < th)
				{
					min = i; th = theta(p[M], p[min]); 
				}
			if ( min == N) return M;
		}
	}

	return 0;
}


int main()
{
	scanf("%d", &npoints);

	for ( int x = 0 ; x < npoints ; x++)
		scanf("%d %d", &(pontos[x].x), &(pontos[x].y));

	int res = 0;
	int convexpoints;

	while( (convexpoints = wrap(pontos, npoints)))
	{
		//printf("%d convexpoints=%d\n",npoints,  convexpoints);
		res++;

		for( int i = convexpoints ; i < npoints ; i++)
		{
			pontos[i-convexpoints] = pontos[i];
		}
		npoints -= convexpoints;
	}
	//printf("%d convexpoints=%d\n",npoints,  convexpoints);

	if ( res == 0 )
		res++;

	printf("%d\n", res);
	
	return 0;
}

