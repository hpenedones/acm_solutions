#include <stdio.h>

#include <stdio.h>
#include <string.h>


#define MAX 200
#define nPrimos 6

int lengthCiclos[20],nFact;

int primos[nPrimos]={2,3,5,7,11,13};


int factor(int num)
{
int i=0;

   while(primos[i]*primos[i] <= num && i < nPrimos)
	{
	   if (num%primos[i] == 0)
			return primos[i];	
	 i++;
	}

  return num;
}

void adiciona(int a)
{
int i;
for (i=0;i<nFact;i++ )
	if (lengthCiclos[i] == a)
		return;

lengthCiclos[nFact++] = a;

}

void adicionaFactores(int num)
{
  int f=factor(num),prev=num;


   while(f != prev)
	{
	  adiciona(f);
	  prev /= f;
	  f = factor(prev);
	}

	adiciona(f);
}

int minNotVisited(int visited[],int min,int n)
{
int i;

for (i=min+1;i<=n ; i++)
	if (visited[i] == 0)
	{
		visited[i] = 1;
		return i;
	}
return -1;
}

int periodo(int chave[],int n)
{
int visited[201]={0},pos=1,count=1,min=1,i,acc=1;

nFact = 0;

while (min != -1)
	{
	if (visited[pos])
		{
		
		adicionaFactores(count);
		count = 1;
		min = pos = minNotVisited(visited,min,n);
		}
	else
		{
		if (pos>1)
			count++;
		visited[pos] = 1;
		pos = chave[pos];
		}
	}

for (i=0;i<nFact ;i++ )
	acc *= lengthCiclos[i];

return acc;

}

int main(void)
{int i,aaa[5]={0,1,2,3,4};

adicionaFactores(2100);
for (i=0;i<nFact ;i++ )
	printf("%d ",lengthCiclos[i]);
printf("\n");
adicionaFactores(5775);
for (i=0;i<nFact ;i++ )
	printf("%d ",lengthCiclos[i]);
printf("\n");

printf("%d\n",periodo(aaa,4));

return 0;
}