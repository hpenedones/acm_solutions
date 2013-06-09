#include <stdio.h>

#define MAX 1000000

int a[MAX+1];

int d(int n)
{
int acc=n;

while(n>0)
	{
	acc += n%10;
	n/=10;
	}
return acc;
}


int main(void)
{int i,tmp;


for(i=1;i<=MAX;i++)
	a[i]=1;
for(i=1;i<=MAX;i++)
	{
	tmp = d(i);
	if(tmp<=MAX)
		a[tmp] = 0;
	}

for(i=1;i<=MAX;i++)
	if(a[i])
		printf("%d\\n",i);

return 0;
}