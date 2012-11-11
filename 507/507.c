#pragma GCC optimize 3

#include <stdio.h>


void find_gss(int r, int n)
{

	int i=1, j, best_i=0, best_j=0, max=0;
	int acc=0, val;

	for(j=1; j<n; j++) {
		scanf("%d", &val);
		acc += val;
		if (acc > max || ( acc == max && (j-i > best_j - best_i))) {
			max = acc;
			best_i = i;
			best_j = j;
		}	
		if (acc < 0) {
			i = j+1;
			acc = 0;
		}			
	}


	if (max > 0)
		printf("The nicest part of route %d is between stops %d and %d\n",r, best_i, best_j+1);
	else
		printf("Route %d has no nice parts\n", r);
}



int main(void) {


	int r, n, b;

	scanf("%d", &b);
	for (r=1; r<=b; r++) {
		scanf("%d", &n);
		find_gss(r,n);

	}
}
