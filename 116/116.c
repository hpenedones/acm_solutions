#include <stdio.h>

int M[10][100];
int prev[10][100], dists[10][100];


/* assumes that the next token is indeed an integer (possibly negative)
 however there might be whitespace before (even tolerates some trash...) */
int read_int(int * n) {

	int sign =1, acc=0;
	char c = getchar();
	if (c == EOF) return 0;	

	while ( c!='-' && !(c >= '0' && c <= '9'))
		{
		c = getchar();
		if (c == EOF) return 0;	
		}

	if (c == '-') {
		sign=-1;
		c = getchar(); /* assumes that after the minus sign, we will find a digit */
		if (c == EOF) return 0;	
	}

	while (c >= '0' && c <= '9') {
		acc = acc * 10 + (c-'0');
		c = getchar();
	}

	if (acc >= 0)
	 {
		*n = sign*acc;
		return 1;
	}
	return 0;
}


int main(void) {
 	
	int INTMAX = 1<<30;
	int nrows, ncols;
	int succ[3] = {-1,0,1};
	while(scanf("%d %d", &nrows, &ncols)==2) {

                int i, j;

		for(i=0; i<nrows; i++)
			for(j=0; j<ncols; j++) {
				read_int(&M[i][j]);
				dists[i][j] = INTMAX;	
			    /*    prev[i][j] = INTMAX; */ 
			}


		for(i=0; i<nrows; i++) {
			dists[i][ncols-1] = M[i][ncols-1];
			prev[i][ncols-1] = i;
		}

		for(j=ncols-2;j>=0; j--) {
			for(i=0; i<nrows; i++) {
				int s;
				for(s=0;s<3;s++) {
                                        /* int next = (i+succ[s]+nrows) % nrows; */
                                        int next = i+succ[s];
					if(next < 0)
						next += nrows;
					else if(next >= nrows)
						next -= nrows;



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
