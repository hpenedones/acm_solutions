#include <stdio.h>
#include <queue>

#define PASSO1 1
#define PASSO2 2
#define PASSO3 3
#define MAX 350

using namespace std;

typedef struct
{
  int lin,col;
  int passo;
  int dist;
} estado;

int nlin,ncol;
int map[MAX][MAX][4];

int valid(int l,int lp,int c,int cp)
{
  int i;
  if (l+lp<0 || l+lp>=nlin)
    return 0;
  if (c+cp<0 || c+cp>=ncol)
    return 0;
  
  if (lp>0)
    for (i=1;i<=lp;i++)
      if (map[l+i][c][0])
	return 0;
  if (lp<0)
    {
      lp=-lp;
      for (i=1;i<=lp;i++)
	if (map[l-i][c][0])
	  return 0;
    }
  
  if (cp>0)
    for (i=1;i<=cp;i++)
      if (map[l][c+i][0])
	return 0;
  if (cp<0)
    {
      cp=-cp;
      for (i=1;i<=cp;i++)
	if (map[l][c-i][0])
	  return 0;
    }
  
  
  return 1;
}

int main(void)
{
  int i,j;
  char pos;
  estado ini,fim,*est,*nest;

  scanf("%d %d\n",&nlin,&ncol);
  for (i=0;i<nlin;i++)
    for (j=0;j<=ncol;j++)
      {
	scanf("%c",&pos);
	if (pos=='#')
	  map[i][j][0]=1;
	else map[i][j][0]=0;
	map[i][j][PASSO1]=-1;
	map[i][j][PASSO2]=-1;
	map[i][j][PASSO3]=-1;
	if (pos=='S')
	  {
	    ini.lin=i; ini.col=j;
	    ini.passo=1; ini.dist=0;
	  }
	if (pos=='E')
	  {
	    fim.lin=i; fim.col=j;
	  }
      }

  queue<estado*> q;
  
  q.push(&ini);

  while(!q.empty())
    {
      est=q.front();
      q.pop();

      if (map[est->lin][est->col][est->passo]!=-1)
	continue;
      map[est->lin][est->col][est->passo]=1;
      
      if (est->lin==fim.lin && est->col==fim.col)
	{
	  printf("%d\n",est->dist);
	  return 0;
	}
      
      if (valid(est->lin,est->passo,est->col,0))
	{
	  nest=(estado*) malloc(sizeof(estado));
	  nest->lin=est->lin+est->passo;
	  nest->col=est->col;
	  nest->dist=est->dist+1;
	  nest->passo=est->passo+1;
	  if (nest->passo==4) nest->passo=1;
	  q.push(nest);
	}
      if (valid(est->lin,-est->passo,est->col,0))
	{
	  nest=(estado*) malloc(sizeof(estado));
	  nest->lin=est->lin-est->passo;
	  nest->col=est->col;
	  nest->dist=est->dist+1;
	  nest->passo=est->passo+1;
	  if (nest->passo==4) nest->passo=1;
	  q.push(nest);
	}
      if (valid(est->lin,0,est->col,est->passo))
	{
	  nest=(estado*) malloc(sizeof(estado));
	  nest->lin=est->lin;
	  nest->col=est->col+est->passo;
	  nest->dist=est->dist+1;
	  nest->passo=est->passo+1;
	  if (nest->passo==4) nest->passo=1;
	  q.push(nest);
	}
      if (valid(est->lin,0,est->col,-est->passo))
	{
	  nest=(estado*) malloc(sizeof(estado));
	  nest->lin=est->lin;
	  nest->col=est->col-est->passo;
	  nest->dist=est->dist+1;
	  nest->passo=est->passo+1;
	  if (nest->passo==4) nest->passo=1;
	  q.push(nest);
	}
    }
  printf("NO\n");
  return 0;
}
