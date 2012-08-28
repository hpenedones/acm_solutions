#include <stdio.h>


int main(void) {


	int N;
	long a, b;

	scanf("%d\n", &N);
	while(scanf("%ld %ld", &a, &b)==2)
	{
                if (a < b) printf("<\n");
                if (a == b) printf("=\n");
                if (a > b) printf(">\n");

	}

	return 0;
}
