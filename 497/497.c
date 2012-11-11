#include <stdio.h>

#define LIM 100000

int numbers[LIM], lis[LIM], prev[LIM];

void print_seq(int init, int counter)
{
    if (counter > 1)
        print_seq(prev[init], counter-1);
    printf("%d\n", numbers[init]);

}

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


	int M, counter=0;
	scanf("%d\n\n", &M);
	
	while(counter < M) {
		int N=0,i=0, k=1;
		
		char line[30];
		int a;
		while(fgets(line, 30, stdin)!=NULL && sscanf(line, "%d", &a)==1)
			numbers[N++]=a;
			
		lis[0] = 0;
		prev[0] = 0;
		for(i=1; i<N; i++) {

			if (numbers[i] > numbers[lis[k-1]])
			{
				prev[i] = lis[k-1];
				lis[k]  = i;
				k++;
				continue;
			}

			/*        int pos = binsearch(lis, numbers[i], 0, k); */
			int pos, inf=0, sup=k, v=numbers[i];
			while(sup - inf > 1) {
				int pos =  (sup+inf)>>1;    
				if (numbers[lis[pos]] < v)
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
				if (pos>0)
					prev[i] = lis[pos-1];
				lis[pos] = i;
			}    

		}

		if (++counter > 1)
			putchar('\n');
		if (N==0) 
			printf("Max hits: 0\n");
		else   { 
			printf("Max hits: %d\n", k);
			print_seq(lis[k-1],k);  
		}   
	}



	return 0; 
}
