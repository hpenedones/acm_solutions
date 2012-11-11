#include <stdio.h>



int main(void) {

	int n;
	while(scanf("%d", &n) == 1) {
		long remainder=1;
		long acc = 1;
		long pow_exp=0;
		
		if (n>0) {
			for(pow_exp=1; acc%n;pow_exp++) {
				remainder = (10*remainder) % n;
				acc += remainder % n;
			}
		}
		
		printf("%ld\n", pow_exp);
	}

	return 0;
}
