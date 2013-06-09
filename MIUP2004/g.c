#include <stdio.h>
#include <string.h>


#define MAX 100
#define NORTE 0
#define ESTE 1

typedef struct
{
  int col,lin;
} ponto;

int block[MAX][MAX][2];
long long int sol[MAX][MAX];
ponto ini,fim,aux;
int N;

long long int resolve(int col,int lin)
{
  if (col > fim.col || lin > fim.lin)
    return 0;
  
  if (sol[col][lin]==-1)
    {
      sol[col][lin]=0;
      if (!block[col][lin][NORTE])
        sol[col][lin]+=resolve(col,lin+1);
      if (!block[col][lin][ESTE])
        sol[col][lin]+=resolve(col+1,lin);
    }
  
  return sol[col][lin];
}

int main(void)
{
  char dir;
  int ncasos,i,j,nblock;

  scanf("%d",&ncasos); 
  while(ncasos--)
    {
      scanf("%d",&N);
      scanf("%d %d %d %d",&ini.col,&ini.lin,&fim.col,&fim.lin);
      scanf("%d",&nblock);
      
      memset(block,0,sizeof(block));
      while(nblock--)
        {
          scanf("%d %d %c",&aux.col,&aux.lin,&dir);
          switch (dir)
            {
            case 'N':
              block[aux.col][aux.lin][NORTE]=1;
              break;
            case 'S':
              block[aux.col][aux.lin-1][NORTE]=1;
              break;
            case 'E':
              block[aux.col][aux.lin][ESTE]=1;
              break;
            case 'W':
              block[aux.col-1][aux.lin][ESTE]=1;
              break;
            }
        }
      for (i=0;i<=N;i++)
        for (j=0;j<=N;j++)
          sol[i][j]=-1;
      sol[fim.col][fim.lin]=1;
      printf("%Ld\n",resolve(ini.col,ini.lin));
    }

  return 0;
}

