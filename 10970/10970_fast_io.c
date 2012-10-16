#include <stdio.h>

#include <unistd.h>

#define MAXBYTES 2500000

char outbuf[MAXBYTES];
char *oc;
char buffer[MAXBYTES], *inbuffer;

/* assumes that the next token is a strictly positive integer ( n > 0 )
 however there might be whitespace before (even tolerates some trash...) */
int read_int(int * n) {

	*n=0;
	char c;

	do {
		c = *inbuffer++;
		if (c == 0) return 0;	
	
	} while ( c < '0' || c > '9');
		

	while (c >= '0' /* && c <= '9' */) {
		*n = *n * 10 + (c-'0');
		c = *inbuffer++;
	}

	
	return 1;
}

void print_pos(int n) {

	if ( n > 0) {
		print_pos(n/10);
    		*oc++ = '0' + n%10;
	}
}

void print_nonneg(int n) {

	if(n==0) {
    		*oc++ = '0';

	}
	else
		print_pos(n);

	*oc++ = '\n';
}

int main(void) {

	int bytes = read(0, buffer, MAXBYTES);
	buffer[bytes] = 0;
        inbuffer = buffer;


	int N, M;
	oc = outbuf;
	while(read_int(&N) && read_int(&M)) {

		print_nonneg(-1 + N*M);
	}

	*oc++ = 0;
	bytes = write(1, outbuf, oc-outbuf-1);


	return 0;
}
