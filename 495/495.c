#include <stdio.h>
#include <string.h>

int fibo[5001][1050];

/* assumes that strlen(a) <= strlen(b) */
void add(int *a, int * b, int * sum) {

	int carry = 0;

	while((*b)>=0) {
		
		int acc = ((*a)>0 ? *a : 0) + *b + carry;
		*sum = acc % 10;
		carry = acc / 10;
		
		if((*a)>=0) a++;
		b++;
		sum++;
	}

	if (carry > 0) {
		*sum = carry;
		sum++; 
	}
	*sum = -1;

}


int main(void) {

	int N;
	fibo[0][0] = 0;
	fibo[0][1] = -1;
	fibo[1][0] = 1;
	fibo[1][1] = -1;
	for(N=2;N<=5000;N++) {
		add(fibo[N-2], fibo[N-1], fibo[N]);
		}
	while(scanf("%d",&N) == 1) {
	
		int i;
		printf("The Fibonacci number for %d is ", N);
		int len;
		for(len=0; fibo[N][len]>=0; len++);
		for(i=len-1; i>=0; i--)
			putchar(fibo[N][i]+'0');
		putchar('\n');
				

	}


	return 0;
}
