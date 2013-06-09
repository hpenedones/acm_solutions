#include <stdio.h>
#include <string.h>

#define LEN 64
#define MAX 200
#define MAXLET 40

typedef struct
{
  char w[LEN];
} word;

typedef struct
{
  int w[LEN];
} encword;

char table[MAXLET];
int invtable[256];
int nlet,nenc,ndic;
word dic[MAX],keyword;
encword enc[MAX];
  
int matches(encword *e,word *w)
{
  int i;
  
  for (i=0;e->w[i]!=0;i++)
    if (table[e->w[i]]!=-1)
      {
        if (table[e->w[i]]!=w->w[i])
          return 0;
      }
    else if (invtable[(int)w->w[i]]!=-1)
      return 0;
  if (w->w[i]=='\0')
    return 1;
  return 0;
}

void atribui(encword * e, word * w,int changed[LEN])
{
  int i;
  
  for (i=0;e->w[i]!=0;i++)
    if (table[e->w[i]]==-1)
      {
        table[e->w[i]]=w->w[i];
        invtable[(int)w->w[i]]=e->w[i];
        changed[i]=1;
      }
}


int solve(int i)
{
  int res=0;
  int changed[LEN];
  int j,k;
  
  memset(changed,0,sizeof(changed));
  if (i==nenc)
    {
      for (j=1;j<=nlet;j++)
        printf("%c\n",table[j]);
      return 1;
    }

  for (j=0;j<ndic;j++)
    if (matches(&enc[i],&dic[j]))
      {
        atribui(&enc[i],&dic[j],changed);
        res = solve(i+1);
        for (k=0;k<LEN;k++)
          if (changed[k])
            {
              table[enc[i].w[k]]=-1;
              invtable[(int)dic[j].w[k]]=-1;
            }
        if (res) break;
      }
  return res;
}

int main(void)
{
  int i,j;
  int changed[LEN];

  scanf("%d %d",&nlet,&nenc);
  for (i=0;i<nenc;i++)
    for (j=0;;j++)
      {
        scanf("%d",&enc[i].w[j]);
        if (!enc[i].w[j])
          break;
      }
  scanf("%s",keyword.w);
  ndic=0;
  while(scanf("%s",dic[ndic++].w)==1);
  
  memset(table,-1,sizeof(table));  

  for (i=0;i<256;i++)
    invtable[i]=-1;
  
  atribui(&enc[0],&keyword,changed);
  solve(0);
  return 0;
}

