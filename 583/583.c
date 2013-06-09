#include <stdio.h>

#define N 46340
#define NPRIMOS 4792

int crivo[N+1];
int primos[NPRIMOS];

int factores[31];
int nFact,nPrimos=0;


void erastotenes()
{
int i,j;

for (crivo[1]=0,i=2;i<=N ;i++ )
	crivo[i] = 1;

for (i=2;i*i<=N  ;i++ )
	for (j=2;j<=N/i ;j++ )
		crivo[i*j] = 0;

for (i=2;i<=N ;i++ )
	if (crivo[i])
		primos[nPrimos++] = i;
	

}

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

void factoriza(int num)
{
  int f=factor(num),prev=num;
  nFact=0;

   while(f != prev)
	{
	  factores[nFact++] = f;
	  prev /= f;
	  f = factor(prev);
	}

   factores[nFact++] = f;
}


void escreveFactores(int num)
{
int i;


printf("%d =",num);
if (num <0)
	printf(" -1 x");

printf(" %d",factores[0]);

for(i=1;i<nFact;i++)
	{
	printf(" x %d",factores[i]);
	}
printf("\n");

}


int main(void)
{
int num;
erastotenes();
while (scanf("%d",&num) == 1 && num != 0)
{
	if (num < 0)
		factoriza(-num);
	else
		factoriza(num);
	escreveFactores(num);
}



return 0;
}