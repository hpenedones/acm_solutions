/*   @JUDGE_ID: 18175AM  369   C   "Hugo Penedones"   */ 

#include <stdio.h>

int triPasc[101][101]={{0}};


int comb(int n, int k)
{
  if (k==0 || k== n)
    return 1;
  if (triPasc[n][k] > 0)
    return triPasc[n][k];
  else 
    {
      triPasc[n][k] = comb(n-1,k-1) + comb(n-1,k);
      
    }

  return triPasc[n][k];
}



int main (void)
{int n=-1,k=-1;

 triPasc[0][0]= triPasc[1][0]=triPasc[1][1]=1;

 while(scanf("%d%d",&n,&k) == 2 && !(n==0 && k==0))
   {
     printf("%d things taken %d at a time is %d exactly.\n",n,k,comb(n,k));

   }

  return 0;
}




