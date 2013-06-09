#include <stdio.h>

void resolve(int m,int n) 
{int resto,quo,primeiro=1;

printf("[");
while ( n > 1)
	{
	resto = m%n;
	quo = m/n;
	if (primeiro)
		printf("%d;",quo);
	else
		printf("%d,",quo);
	primeiro = 0;
	m = n;
	n = resto;
	}
printf("%d]\n",m);

}

int main(void)
{int m,n;

while (scanf("%d %d",&m,&n) == 2)
	{
	resolve(m,n);
	}

return 0;
}