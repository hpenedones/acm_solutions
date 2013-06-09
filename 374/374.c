#include <stdio.h>


int periodo(int b, int m)
{

int r,r2=1,i;

r = b%m;

for(i=1;i<=m;i++)
{
	r2 = (r2 * b)%m;
	if(r2 == r && i>1)
		return i-1;
}

return -1;
}


int BigMod(int b,int p, int m)
{
int r=1 ,i,per;

b = b % m;

if ( b == 1 || p == 0)
	return 1;
if ( b== 0)
{
	return 0;
}

per  =  periodo(b,m);

p = p % per;

for(i=1;i<=p;i++)
	r = (r * b)%m;
return r;

}



int main(void)
{
int R,B,P,M;

while(scanf("%d%d%d",&B,&P,&M) == 3)
	{

	R = BigMod(B,P,M);
	printf("%d\n",R);

	}


return 0;
}