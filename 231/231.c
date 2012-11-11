#include <stdio.h>

#define LIM 10000

int numbers[LIM], lis[LIM];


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

	int counter = 0;
	while(1) {
		int a;
		int N=0;
		while(read_int(&a)==1 && a!=-1)
			numbers[N++] =-a; 
		
		if (N==0)
			return 0;

		int i, k=1;
		lis[0] = 0;
		for(i=1; i<N; i++) {

			if (numbers[i] > numbers[lis[k-1]])
			{
				lis[k++]  = i;
				continue;
			}

			/*        int pos = binsearch(lis, numbers[i], 0, k); */
			int pos, inf=0, sup=k, v=numbers[i];
			while(sup - inf > 1) {
				int pos =  (sup+inf)>>1;    
				if (numbers[lis[pos]] <= v)
					inf = pos+1;
				else
					sup = pos;
			}
			if (v <= numbers[lis[inf]]) 
				pos = inf;
			else
				pos = sup;


			/*      printf("%d %d %d\n", pos, numbers[i], numbers[lis[pos]]); */

			if (numbers[i] < numbers[lis[pos]])
			{
				lis[pos] = i;
			}    

		}

		if (++counter>1)
			putchar('\n');
		printf("Test #%d:\n  maximum possible interceptions: %d\n", counter, k);
	}     




	return 0; 
}
