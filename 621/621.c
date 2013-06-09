#include <stdio.h>

int positiva(int S)
{
if (S == 1 || S == 4 || S==78)
	return 1;
return 0,
}

char result_exp(int S)
{

if (positiva(S))
	return '+';

if (S/100 == 35)
	return '-';



}


int main(void)
{int n,i, S;

while (scanf("%d",&n) == 1)
{
	for (i=1;i<=n ;i++ )
	{
		scanf("%d",&S);
		printf("%c\n",result_exp(S));
	}
}


return 0;
}