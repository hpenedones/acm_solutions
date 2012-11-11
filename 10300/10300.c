#include <stdio.h>



int main(void) {

        int n;

	scanf("%d", &n);

	while(n--)
	{
		int f, i, acc=0;
         	scanf("%d", &f);
		for(i=0; i<f; i++)
		{
                   int a, b,c;

		   scanf("%d %d %d", &a, &b, &c);
                   acc += a*c;

		}

		printf("%d\n", acc);
	}


        return 0;
}
