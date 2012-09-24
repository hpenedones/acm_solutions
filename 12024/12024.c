#include <stdio.h>

long long factorial[20]={1}, derrangements[20]={0,0,1};
char answer[20][100] = {0};

 /* assumes that the next token is a strictly positive integer ( n > 0 )
 however there might be whitespace before (even tolerates some trash...) */
int read_pos_int(int * n) {

	*n=0;
	char c;

	do {
		c = getchar();
		if (c == EOF) return 0;	
	
	} while ( c < '0' || c > '9');
		

	while (c >= '0' && c <= '9') {
		*n = *n * 10 + (c-'0');
		c = getchar();
	}

	
	return 1;
}


long long fact(int n) {

	if (factorial[n] > 0)
		return factorial[n];

	factorial[n] = n * fact(n-1);
	return factorial[n];

}

long long derr(int n) {

	if (n <= 2 || derrangements[n] > 0)
		return derrangements[n];
	derrangements[n] = (n-1)*(derr(n-1)+derr(n-2));
	return derrangements[n];
}


int main(void) {

	int N;
	scanf("%d", &N);
	while(N--){

		int a;
		read_pos_int(&a);
                if(answer[a][0] == 0)
			sprintf(answer[a], "%lld/%lld", derr(a), fact(a));
		puts(answer[a]);
	}
	return 0;
}

