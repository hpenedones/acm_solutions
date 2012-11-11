#pragma GCC optimize 3
#include <stdio.h>

int costs[51][51], sizes[51][51];

/*
int min(int a, int b) {

	return (a<b)? a : b;
}
*/

#define min(a,b) (((a)<(b))?(a):(b))

int optimal_merge(int pieces[], int n) {

	int i;
	for (i=0; i<n; i++) {
		costs[0][i] = 0;
		sizes[0][i] = pieces[i];
	}

	int j;	
	for (i=1; i<n; i++) {
		for (j=0; j<n-i; j++) {
			
			sizes[i][j] = sizes[i-1][j] + pieces[i+j];
			int k, mincost = 99999999;
		
			int cost = 0;
			for(k=0;k<i; k++) {
				cost = costs[k][j] + costs[i-k-1][j+k+1];
				if (cost < mincost)
					mincost = cost;
			}

                        costs[i][j] = mincost + sizes[i][j];

		}
	}

	return costs[n-1][0];	

}


int main(void) {

	int pieces[51];
	int l;
	while(scanf("%d", &l) == 1 && l>0) {

		int n;
		scanf("%d", &n);
		int i, prev=0;
		for(i=0; i<n; i++) {
			int cut;
			scanf("%d", &cut);
			pieces[i] = cut - prev;
			prev = cut;
		}
		pieces[n] = l - prev;


		int result = optimal_merge(pieces, n+1);

		printf("The minimum cutting is %d.\n", result);
	}


	return 0;
}
