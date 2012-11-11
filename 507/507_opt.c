
#pragma GCC optimize 3

#include <stdio.h>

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

	if (acc > 0)
	 {
		*n = sign*acc;
		return 1;
	}
	return 0;
}


void find_gss(int r, int n)
{

	int i=1, j, best_i=0, best_j=0, max=0;
	int acc=0, val;

	for(j=1; j<n; j++) {
		read_int(&val);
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

	read_int(&b);
	for (r=1; r<=b; r++) {
		read_int(&n);
		find_gss(r,n);

	}
}
