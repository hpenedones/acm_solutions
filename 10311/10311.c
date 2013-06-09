#include <stdio.h>

#define MAX 10000000
int primos[MAX]={2};




int prime (int num)
{
  int i;

  for(i=0;primos[i]*primos[i]<=num;i++)
    if (num%primos[i]==0)
      return 0;

  return 1;
}


int main(void)
{
  int i,p;


  for(i=1;i<MAX;i++)
    {
      p=primos[i-1]+1;
      while(!prime(p))
	p++;
      primos[i]=p;
    }

  for(i=0;i<MAX;i++)
    printf("\t%d",primos[i]);



  return 0;
}
