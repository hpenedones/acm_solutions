#include <stdio.h>


int a[101][101]={0};

int main(void)
{
int n,m,i,j,p1,p2;

while(scanf("%d%d",&n,&m)==2 && !(n==0 && m==0))
	{
	for(i=0;i<=100;i++)
		for(j=0;j<=100;j++)
			a[i][j]=0;
	for(i=1;i<=m;i++)
		{
		scanf("%d%d",&p1,&p2);
		a[p2][p1] = 1;
		a[p2][0]++;
		}
	while(n>0)
		{
		for(i=1; i<=100 && a[i][0];i++);
		printf("%d ",i);
		a[i][0] = -1;
		for(j=1; j<=100;j++)
			if(a[j][i])
				{
				a[j][0]--;
				a[j][i] = 0; /* desnecessario */
				}
		n--;
		}

	}



return 0;
}