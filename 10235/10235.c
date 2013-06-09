#include <stdio.h>

#define MAX 1000000

int primos[MAX+1];


int reverse(int n)
{
int acc=0;

while(n>0)
	{
	acc = acc*10 + n%10;
	n /= 10;
	}
return acc;
}


int main(void)
{
	int i,j,n,m;
	
	for(i=2;i<=MAX;i++)
		primos[i] = 1;
	for(i=2;i<=1000;i++)
		if(primos[i])
		{
		for(j=2;i*j<=MAX;j++)
			primos[i*j] = 0;
		}
	while(scanf("%d",&n) == 1)
		{
		m = reverse(n);
		if(!primos[n])
			printf("%d is not prime.\n",n);
		else
			{
			if(!primos[m] || m==n)
				printf("%d is prime.\n",n);
			else
				printf("%d is emirp.\n",n);
			}

		}

	return 0;
}
