#include <stdio.h>
#include <math.h>
#include <ctype.h>


#define MAX 30

int pol[MAX],npol;

long long int calc(int x)
{
  long long int total=0;
  
  while(npol--)
    {
      total*=x;
      total+=pol[npol];
    }
  return total;
}

int main(void)
{
  double d,k;
  int ind,i;

  scanf("%d",&npol);
  npol++;
  for (i=0;i<npol;i++)
    scanf("%d",&pol[i]);
  
  scanf("%lf",&d);
  scanf("%lf",&k);
  k--;

  
  ind=(int)((1+sqrt(1+8*k/d))/2);
  printf("%lld\n",calc(ind));
  return 0;
}

