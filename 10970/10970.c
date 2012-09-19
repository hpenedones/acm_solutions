#include <stdio.h>


/* assumes that the next token is a strictly positive integer ( n > 0 )
 however there might be whitespace before (even tolerates some trash...) */
int read_int(int * n) {

	*n=0;
	char c;

	do {
		c = getchar();
		if (c == EOF) return 0;	
	
	} while ( c < '0' || c > '9');
		

	while (c >= '0' /* && c <= '9'*/) {
		*n = *n * 10 + (c-'0');
		c = getchar();
	}

	
	return 1;
}


int main(void) {

     	int N, M;
	while(read_int(&N) && read_int(&M)) {

         	printf( "%d\n", -1 + N*M);
	}

	return 0;
}
