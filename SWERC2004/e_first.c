#include <stdio.h>
#include <memory.h>
#include <stdlib.h>

#define MAX 'z'-'a'+1
#define MAXNM 20


typedef struct trie_t
{
  struct trie_t * next[MAX];
  int val;
} trie;

trie *t;
 
char map[MAXNM][MAXNM];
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
      if (t->next[*s-'a']==NULL)
	t->next[*s-'a'] = new_trie();
      t=t->next[*s-'a'];
      s++;
    }
  
  return ++t->val;
}

int insert(int i,int j, trie *tp)
{
  char let;
  int sum=0;

  
  if (i>=n) return 1;
  if (j>=n) return insert(i+1,0,t);
  
  if (map[i][j]!=0)
    {
      if ((tp->next[map[i][j]-'a'])==NULL)
	return 0;
      else return insert(i,j+1,tp->next[map[i][j]-'a']);	
    }
  
  for (let='a';let<='z';let++)
    {
      map[i][j]=let;
      map[j][i]=let;
      if ((tp->next[let-'a']!=NULL))  
	sum += insert(i,j+1,tp->next[let-'a']);
    }
  map[i][j]=0;
  map[j][i]=0;
  return sum;
}


int main(void)
{
  char word[60];
  int i,j;

  t=new_trie();
  scanf("%d %d",&n,&m);
  
  for (i=0;i<n;i++)
    for (j=0;j<n;j++)
      map[i][j]=0;
  
  for (i=0;i<m;i++)
    {
      scanf("%s",word);
      trie_insert(t,word);
    }
  
  printf("%d\n",insert(0,0,t));
  return 0;
}
