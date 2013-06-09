#include <stdio.h>
#include <stdlib.h>
#include <string.h>


#define MAX 200
#define LEN 30

char nomedis[MAX][LEN];
int ndis;

int compara(const void *a, const void *b)
{
  return strcmp((char*)a,(char*)b);
}

int search(char *s)
{
  int i;
  for (i=0;i<ndis;i++)
    if (strcmp(nomedis[i],s)==0)
      return i;
  return -1;
}

int main(void)
{
  char linha[LEN];
  int ncon,d1,d2,ndep;
  int lig[MAX][MAX];
  int sol[MAX][MAX];
  int i,j,k,flag;

  scanf("%d",&ndis);
  for (i=0;i<ndis;i++)
    {
      scanf("%s",nomedis[i]);
    }
  qsort(nomedis,ndis,LEN,compara);
  scanf("%d",&ncon);
  memset(lig,0,sizeof(lig));
  while(ncon--)
    {
      scanf("%s",linha);
      d1=search(linha);
      scanf("%d",&ndep);
      while(ndep--)
	{
	  scanf("%s",linha);
	  d2=search(linha);
	  lig[d1][d2]=1;
	}
    }
  
  memcpy(sol,lig,sizeof(sol));

  for (j=0;j<ndis;j++)
    for (i=0;i<ndis;i++)
      if (lig[i][j])
        for (k=0;k<ndis;k++)
          if (lig[i][j] && lig[j][k])
            lig[i][k]=1;
  
  for (i=0;i<ndis;i++)
    for (j=0;j<ndis;j++)
      if (lig[i][j])
	for (k=0;k<ndis;k++)
	  if (lig[i][k] && lig[k][j])
	    {
	      sol[i][j]=0;
	      break;
	    }

  for (i=0;i<ndis;i++)
    {
      flag=0;
      for (j=0;j<ndis;j++)
	if (sol[i][j])
	  flag++;
      if (!flag)
	continue;
      printf("%s %d",nomedis[i],flag);
      for (j=0;j<ndis;j++)
	if (sol[i][j])
	  printf(" %s",nomedis[j]);
      putchar('\n');
    }
 
  return 0;
}
