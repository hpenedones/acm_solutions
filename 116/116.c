#include <stdio.h>

int M[10][100];
int prev[10][100], dists[10][100];


int main(void) {
 	
	int INTMAX = 1<<30;
	int nrows, ncols;
	int succ[3] = {-1,0,1};
	while(scanf("%d %d", &nrows, &ncols)==2) {

                int i, j;

		for(i=0; i<nrows; i++)
			for(j=0; j<ncols; j++) {
				scanf("%d", &M[i][j]);
				dists[i][j] = INTMAX;	
				prev[i][j] = INTMAX;	
			}


		for(i=0; i<nrows; i++) {
			dists[i][ncols-1] = M[i][ncols-1];
			prev[i][ncols-1] = i;
		}

		for(j=ncols-2;j>=0; j--) {
			for(i=0; i<nrows; i++) {
				int s;
				for(s=0;s<3;s++) {
                                        int next = (i+succ[s]+nrows) % nrows;
                                        int next_dist  =  M[i][j] + dists[next][j+1];

					if ( dists[i][j] > next_dist || (dists[i][j] == next_dist && next < prev[i][j]) )
					{
                                             dists[i][j] = next_dist;
					     prev[i][j] = next;  
  		      			}
				}
			}
		}
                int entry=0, min_path=INTMAX;

		for(i=0; i<nrows; i++) 
			if (dists[i][0] < min_path) {
                         	min_path = dists[i][0];
				entry = i;
			}
		int curr=entry;
		for(j=0; j<ncols-1; j++) {
		 	printf("%d ", curr+1);
			curr = prev[curr][j];
		}
		printf("%d\n%d\n", prev[curr][ncols-1]+1, dists[entry][0]);


	}


	return 0;
}
