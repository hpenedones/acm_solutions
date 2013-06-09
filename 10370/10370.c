#include <stdio.h>

#define MAX 1000


int main(void)
{
int n,m,i,c;
int nota[MAX];
float media,result,tot;
scanf("%d",&n);
for(;n>0;n--)
	{
	scanf("%d",&m);
	tot=0;
	for(i=0;i<m;i++)
		{
		scanf("%d",&nota[i]);
		tot += nota[i];
		}

	media = tot/m;
/*	printf("media = %f\n",media); */ 
	c=0;
	for(i=0;i<m;i++)
		if(nota[i] > media)
			c++;
		
	result = c*100.0/m;
	printf("%.3f%%\n",result);
	}

return 0;
}