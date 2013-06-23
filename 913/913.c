#include <stdio.h>
#define lli long long int

int main(void) {

 	lli i;

	while(scanf("%lld", &i) == 1) {

		lli row = (i-1)/2;
		lli last = 1 + 6*row + 2*(row-1)*row;
                lli res = 3*(last-2);

                printf("%lld\n", res);
	}

	return 0;
}
