#include <stdio.h>
#define MAX_INT_NEG -2147483647




int pesoBalanca()
{
int w1,w2,d1,d2;

	scanf("%d%d%d%d",&w1,&d1,&w2,&d2);

	if (w1 == 0)
		w1 = pesoBalanca();
	if (w2 == 0)
		w2 = pesoBalanca();
	

if (w1*d1 == w2*d2)
	return w1+w2;

return MAX_INT_NEG;
}

int main(void)
{
int i,n;


scanf("%d\n\n",&n);

for (i=1;i<=n ;i++ )
{	
	if (pesoBalanca()>0)
		printf("YES\n");
	else
		printf("NO\n");
}

return 0;
}