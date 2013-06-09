#include <stdio.h>



int main(void)
{

int a,i,vector[201]={0};
for (i=1;i<=200;i++ )
{
	scanf("%d",&a);
	vector[a]++;
}
for (i=1;i<=200;i++ )
{
	printf("%d ",vector[i]);
}

return 0;
}