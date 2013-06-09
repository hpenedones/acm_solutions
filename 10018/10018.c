#include <stdio.h>



int reverse(int num)
{
int tot = 0,d;

while (num>0)
{
	d = num%10;
	num = num/10;  
	tot = tot*10 + d;
}

return tot;
}


void resolve(int num)
{
int count = 0;

while(num != reverse(num))
	{
	num = num +reverse(num);
	count++;
	}

printf("%d %d\n",count,num);

}


int main(void)
{
int n,i,num;

scanf("%d",&n);
for (i=1;i<=n ;i++ )
	{
	scanf("%d",&num);
	resolve(num);
	
	}

return 0;
}
