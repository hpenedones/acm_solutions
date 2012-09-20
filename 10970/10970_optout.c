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
		

	while (c >= '0' /* && c <= '9' */) {
		*n = *n * 10 + (c-'0');
		c = getchar();
	}

	
	return 1;
}

char buffer[500000];

int main(void) {

     	int N, M;
        char * out = buffer;
	int current = 0;
	while(read_int(&N) && read_int(&M)) {

         	current = sprintf(out, "%d\n", -1 + N*M);
		out += current;
	}
	out[-1] = 0;
	puts(buffer);


	return 0;
}
