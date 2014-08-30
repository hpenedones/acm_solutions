#include <stdio.h>
#include <math.h>


int main(void)
{

	int a, b;

	while(scanf("%d %d", &a, &b) == 2 && a > 0 && b >0 )
	{
		if (b < a) {
			a ^= b;
			b ^= a;
			a ^= b;	
		}

		int ra = floor(sqrt(a));
		int rb = floor(sqrt(b));

		if (ra*ra == a)
			ra -= 1;

		printf("%d\n", rb-ra);


	}

	return 0;
}
