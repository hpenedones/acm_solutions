#include <stdio.h>


int printsumbits(int b, int acc) {
        if(b==0) return acc;
        acc = printsumbits(b/2, acc + b%2);
	putchar((b%2) + '0');
 	return acc;
}


int main(void) {

 	int n;
	while(scanf("%d", &n)==1 && n>0) {

	    printf("The parity of ");
	    int acc = printsumbits(n,0);
	    printf(" is %d (mod 2).\n", acc);

	}

	return 0;
}
