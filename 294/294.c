/*   @JUDGE_ID:8112NJ   294   C   "not so brute..."   */ 
#include <stdio.h>


/* Esta é a primeira versao, em que temos uma funcao que calcula o numero 
   de divisores de um numero    */

#define MAX 33000
#define raiz 180
#define maxP 3540

char crivo[MAX] ;
int primos[maxP];


void erastotenes()
{
  int i,j;

  for( i=2; i<=MAX; i++)
    crivo[i] = 1;

  for (i = 2; i<=raiz; i++)
    if (crivo[i])
      for (j=i; j<=MAX/i; j++)
	crivo[i*j]=0;

}


void mostra()
{int i,conta=0;

for (i = 2; i<=MAX; i++)
    if (crivo[i])
      {
     
      primos[conta++]=i;
      }
 

}


int factor( int num)
{int i;
  

  for (i = 0; primos[i]*primos[i]<=num; i++ )
   if ( num % primos[i]  == 0)
     return primos[i];

 return num;   


}



int numDivisores (int num)
{
  int fac,anterior;
  int p = 2;
  int total= 1;

  fac = factor(num);
  anterior = fac;

    if (num == 1)
      return 1;
    if (fac == num )
      return 2;
	
  while ( fac != num)
    {
     /* printf("%lld ", fac); */ 
      
      num = num/fac;
      fac = factor(num);
      if (fac == anterior)
	{
	  p++;
	}
      else
	{
	  total = total * p;
	  p =2;
	  anterior = fac;
	}
    }
  total = total * p;
 /* printf("%lld \n",fac);*/

  return total;
} 



int main (void)
{int L,U,j,maxNUM;
 int n,i,maxFAC,tmp;
 

 erastotenes();
 mostra();

 scanf("%d",&n);
 for(i=1;i<=n;i++)
   {
     maxFAC = 0;
     scanf("%d%d",&L,&U);
     maxNUM = L;
     for(j=L;j<=U;j++)  
       {
	 tmp = numDivisores(j);
	 if (tmp > maxFAC)
		{
		  maxFAC = tmp;
		  maxNUM =j;
		}
       }
     
     printf("Between %d and %d, %d has a maximum of %d divisors.\n",L,U,maxNUM,maxFAC);
   }
 return 0;
}
