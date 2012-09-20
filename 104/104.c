#include <stdio.h>
/* #include <math.h> */
#define M 20

/* max arbritage from i to j, using max n vertices */
float dists[M][M][M+1];
int prev[M][M][M+1];


void print_sequence(int i, int j, int k) {
	
	if (k>0){
		print_sequence(i, prev[i][j][k], k-1);
 		printf(" %d", j+1);
		}
	else
		printf("%d", i+1);
		
}


int find_shortest_arbitrage_path(int N,float min_arbt) {

	int k, i, j,t;

	for(k=2;k<=N;k++) 
		for(i=0; i<N;i++) 
			for(j=0; j<N; j++) 
			{

				dists[i][j][k] = dists[i][j][k-1];
				prev[i][j][k] = prev[i][j][k-1];
				for(t=0; t<N; t++) {

					float new_dist = dists[i][t][k-1] * dists[t][j][1];
					if (new_dist > dists[i][j][k])
					{
						dists[i][j][k] = new_dist;
						prev[i][j][k] = t;
					}  		

							
				if (i==j && dists[i][j][k] > min_arbt) {
					print_sequence(i,j, k);
					putchar('\n');
					return 1;

				}
				}

			}		
	return 0;

}


int can_discard(int N) {

	float max_in, max_out;
	
	int i,j;

	for(i=0; i<N; i++ ) 
		{
		max_in = -1, max_out = 1;
		for(j=0;j<N;j++) {
			if(dists[i][j][1] > max_out)
				max_out = dists[i][j][1];
			if(dists[j][i][1] > max_in)
				max_in = dists[j][i][1]; 
			}
		/* if (pow(max_in*max_out, N/2) > 1.01) */
		if (max_in*max_out > 1)
			return 0;	
		}
	
	return 1;
}

int main(void) {

	int N;
	while(scanf("%d", &N)==1) {

		/* float max = -1.0, scd_max= -1.0; */
		int i, j;
		for(i=0; i<N;i++) 
			for(j=0; j<N; j++) 
			{
				if (i==j)
					dists[i][j][1] = 1.0;
				else
					scanf("%f", &dists[i][j][1]); 
				prev[i][j][1] = i;

				/*
				if (dists[i][j][1] > max) {
					scd_max = max;
					max = dists[i][j][1];
				} else if(dists[i][j][1] > scd_max) {
					scd_max = dists[i][j][1];
					}
				*/
			}

		if( can_discard(N) /*max*scd_max <= 1.01*/ || !find_shortest_arbitrage_path(N, 1.01))
			puts("no arbitrage sequence exists");


	}



	return 0;
}
