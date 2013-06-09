#include <stdio.h>

#define MAX 1000

int street[MAX+1],avenue[MAX+1];
int n,i,st,av,conta,S,A,F,limite;


int main(void)
{


scanf("%d",&n);
for(;n>0;n--)
	{
	scanf("%d%d%d",&S,&A,&F);

	for(i=1;i<=S;i++)
		street[i]=0;
	for(i=1;i<=A;i++)
		avenue[i]=0;

	for(i=1;i<=F;i++)
		{
		scanf("%d%d",&st,&av);
		street[st]++;
		avenue[av]++;		
		}
	conta=0;
	limite = F/2 + F%2;
	for(i=1;conta < limite;i++)
		if(street[i])
		{
		conta += street[i];
		st = i; 
		}
	conta = 0;
	for(i=1;conta < limite;i++)
		if(avenue[i])
		{
		conta += avenue[i];
		av = i; 
		}

	printf("(Street: %d, Avenue: %d)\n",st,av);

	}
return 0;
}