#include <stdio.h>

int algoritmo(int n);

int main(void)
{
  int i,j,k=0,n,m,lim1,lim2;

  while(scanf("%d%d", &lim1,&lim2)==2)
    {
      if (lim1>lim2) 
	{i=lim2; j=lim1;}
      else {i=lim1; j=lim2;}

      k=0;
      for(n=i;n<=j;n++)
	{
    m=algoritmo(n);
    if (k<m)
      k=m;
	}
      
      printf("%d %d %d\n",lim1,lim2,k);
    }
  return 0;
}

int algoritmo(int n)
{
  int m=1;
  
  while(n!=1)
    {
    if ((n%2)==0)
      n=n/2;
    else (n=3*n+1);
    
    m++;
    }
  return m;
}





















