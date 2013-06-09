#include <stdio.h>
#include <memory.h>
#include <stdlib.h>

#define MAX 'Z'-'A'+1
#define MAXNM 60


typedef struct trie_t
{
  struct trie_t * next[MAX];
  int val;
} trie;


char map[MAXNM][MAXNM];
int valid[MAXNM][MAXNM];
int m,n;

int inbounds(int i, int j)
{
  if (i<n && i>=0 && j<m && j>=0)
    return 1;
  return 0;
}

trie * new_trie()
{
  trie * t;

  t=(trie*)malloc(sizeof(trie));
  t->val = 0;
  memset(t->next, 0, MAX * sizeof(trie*));
  return t;
}

int trie_insert(trie *t, char *s)
{
  while(*s)
    {
      if (t->next[*s-'A']==NULL)
	t->next[*s-'A'] = new_trie();
      t=t->next[*s-'A'];
      s++;
    }
  
  return ++t->val;
}

int trie_search(trie *t, int i,int j,int diri,int dirj)
{ 
  int toreturn=0;
  
  if (t->val==1)
    {
      toreturn = 1;
    }
  if (!inbounds(i,j))
    return toreturn;
  
  if (t->next[(int)map[i][j]-'A']==NULL)
    {
      return toreturn;
    }
  
  if (trie_search(t->next[(int)map[i][j]-'A'],i+diri,j+dirj,diri,dirj))
    {
      valid[i][j]=1;
      return 1;
    }
  return toreturn;
}

int main(void)
{
  int nwords;
  char word[60];
  trie *t;
  int i,j,k;
  int dirx,diry;
  
  t=new_trie();
  scanf("%d %d",&n,&m);
  scanf("%d",&k);
  for (i=0;i<k;i++)
    {
      scanf("%s",word);
      trie_insert(t,word);
    }
  
  for (i=0;i<n;i++)
      scanf("%s",map[i]);
  
  
  for (i=0;i<n;i++)
    for (j=0;j<m;j++)
      valid[i][j]=0;
  
  for (i=0;i<n;i++)
    for (j=0;j<m;j++)
      {
	for (diry=-1;diry<=1;diry++)
	  for (dirx=-1;dirx<=1;dirx++)
	    if (dirx!=0 || diry!=0)
	      {
		trie_search(t,i,j,diry,dirx);
	      } 
      }
  
  for (i=0;i<n;i++)
    {
      for (j=0;j<m;j++)
	if (!valid[i][j])
	  printf("%c",map[i][j]);
    }
  putchar('\n');
 
  return 0;
}
