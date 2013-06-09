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
trie *mapt[MAXNM][MAXNM];

int m,n;

int n2goback;

int inbounds(int i, int j)
{
  if (i<n && i>=0 && j<m && j>=0)
    return 1;
  return 0;
}

trie * new_trie()
{
  trie * tr;

  tr=(trie*)malloc(sizeof(trie));
  tr->val = 0;
  memset(tr->next, 0, MAX * sizeof(trie*));
  return tr;
}

int trie_insert(trie *tr, char *s)
{
  while(*s)
    {
      if (tr->next[*s-'a']==NULL)
	tr->next[*s-'a'] = new_trie();
      tr=tr->next[*s-'a'];
      s++;
    }
  
  return ++tr->val;
}

int trie_search(trie * tr,char *linha,int ind)
{
  if (ind==0)
    return 1;
  if (tr->next[*linha-'a']==NULL)
    return 0;

  return (trie_search(tr->next[*linha-'a'],linha+1,ind-1));
}


int possivel(int ind)
{
  int i;

  for (i=ind+1;i<n;i++)
    {
      if (!trie_search(t,map[i],ind))
	{
	  n2goback=i;
	  return 0;
	}
    }
  return 1;
}

int insert(int i,int j, trie *tp)
{
  char let;
  int sum=0;

  if (i>=n) return 1;
  if (j>=n)
    {
      if (!possivel(i)) return 0;
      else return insert(i+1,i,mapt[i][i]);
    }
  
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
      mapt[i][j]=tp;
      mapt[j][i]=tp;
      if ((tp->next[let-'a']!=NULL))  
	{
	  sum += insert(i,j+1,tp->next[let-'a']); 
	  if (n2goback==j)
	    n2goback=-1;
	  if (n2goback!=-1)
	    break;
	}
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
      {
	map[i][j]=0;
	mapt[i][j]=NULL;
      }

  n2goback=-1;
  
  for (i=0;i<m;i++)
    {
      scanf("%s",word);
      trie_insert(t,word);
    }
  
  printf("%d\n",insert(0,0,t));
  return 0;
}
