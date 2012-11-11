#include <stdio.h>

int main(void) {

	int n;
	long a,b;

	scanf("%d", &n);
	while(n--) {

		scanf("%ld %ld", &a, &b);
		
		long y = (a-b)/2;
		int mod = (a-b) % 2;
			
		long x = a - y;

		if (mod==0 && a>=0 && b>=0 && y >=0 && x>=0)
			{
			printf("%ld %ld\n", x, y);
			}
		else
			puts("impossible");
		

	}


	return 0;
}
