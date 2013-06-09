#include <stdio.h>
#include <queue>

#define MAX 4000

using namespace std;


int grafo[MAX][MAX];


int main(void)
{
  int avisado[MAX],days[MAX];
  int nemp,nfriends,nqueries;
  int i,j;

  memset(grafo,0,sizeof(grafo));
  scanf("%d",&nemp);
  for (i=0;i<nemp;i++)
    {
      scanf("%d",&nfriends);
      while(nfriends--)
	{
	  scanf("%d",&j);
	  grafo[i][j]=1;
	}
    }
  scanf("%d",&nqueries);
  queue<int> q;
  int emp;
  int vmax,dmax;
  while(nqueries--)
    {
      for (i=0;i<nemp;i++)
	{
	  avisado[i]=-1;
	  days[i]=0;
	}
      scanf("%d",&emp);
      q.push(emp);
      avisado[emp]=0;
      while(!q.empty())
	{
	  emp=q.front(); 
	  q.pop();
	  for (i=0;i<nemp;i++)
	    if (avisado[i]==-1 && grafo[emp][i])
	      {
		avisado[i]=avisado[emp]+1;
		days[avisado[i]]++;
		q.push(i);
	      }
	}
      dmax=0;
      vmax=0;
      for (i=1;days[i]>0;i++)
	{
	  if (days[i]>dmax)
	    {
	      dmax=days[i];
	      vmax=i;
	    }
	}
      if (vmax==0)
	printf("0\n");
      else printf("%d %d\n",dmax,vmax);
    }
  
  return 0;
}
