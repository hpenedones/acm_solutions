#include <stdio.h>
#include <math.h>
#include <stdlib.h>

typedef struct pt {
	int x;
	int y;
} point;

point peak[100];


int cmp(const void * a, const void * b)
{
return ((point*)a)->x < ((point *)b)->x;
}

int main(void){

	int C, N;

	scanf("%d", &C);
	while(C--) {

		scanf("%d", &N);
	
		int i;
		for(i=0; i<N; i++)
			scanf("%d %d", &(peak[i].x), &(peak[i].y));

		qsort(peak, N, sizeof(point), cmp);
		
		float acc = 0;
		int highest = 0;

	 	for(i=1; i<N;i++)
		{
			if (peak[i].y > highest ){
			

				float hipo = sqrt( pow(peak[i].y-peak[i-1].y,2) + pow(peak[i].x-peak[i-1].x, 2));	
				acc += hipo * (1.0*(peak[i].y-highest) / (peak[i].y-peak[i-1].y) );
				highest = peak[i].y;
			}
		}	
	
		printf("%.2f\n", acc); 

	}



	return 0;
}
