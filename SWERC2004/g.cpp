#include <stdio.h>
#include <memory.h>
#include <stdlib.h>
#include <map>

using namespace std;

typedef struct{
  char p1[33];
  char p2[33];
}state;

struct ltstr
{
  bool operator()(const char *s1, const char *s2) const
  {
    return strcmp(s1,s2)<0;
  }
  

};
  
map<const char *, int, ltstr> hist;
int power[128];

char * reverse(char *s)
{
  int i, j=strlen(s)-1;
  char c;
  
  for(i=0;i<j;i++,j--)
    {
      c = s[i];
      s[i] = s[j];
      s[j] = c;
    }
  return s;					
}



state sucessor(state s)
{
  int i=0, j=0,c=0;
  char q[33];
  
  
  while(s.p1[i] && s.p2[i])
    {
      if (power[(int)s.p1[i]] == power[(int)s.p2[i]]) {
	q[c] = q[c+1] = s.p1[i];
	c+=2;
      }
      else
	{
	  if(power[(int)s.p1[i]]>power[(int)s.p2[i]])
	    {
	      	      
	      q[c] = s.p2[i];
	      q[c+1] = s.p1[i];
	      q[c+2] = '\0';
	      reverse(q);
	      memcpy(s.p1, &s.p1[i+1], strlen(&s.p1[i]));
	      memcpy(s.p2, &s.p2[i+1], strlen(&s.p2[i]));


	      strcat(s.p1, q);
	      return s;
	    }
	  else
	    {
	      	      	      
	      q[c] = s.p1[i];
	      q[c+1] = s.p2[i];
	      q[c+2] = '\0';
	      reverse(q);
	      memcpy(s.p1, &s.p1[i+1], strlen(&s.p1[i]));
	      memcpy(s.p2, &s.p2[i+1], strlen(&s.p2[i]));

	      strcat(s.p2, q);
	      return s;
	    }
	}
     
      i++;
    }

  if(strlen(&s.p1[i]))
    memcpy(s.p1, &s.p1[i+1], strlen(&s.p1[i]));
  else
    s.p1[0]=0;
  if(strlen(&s.p2[i]))
    memcpy(s.p2, &s.p2[i+1], strlen(&s.p2[i]));
  else
    s.p2[0]=0;
  return s;

}




char * st(state now)
{
  char *tmp;
  
  tmp = (char *)malloc(33);
  strcpy(tmp,now.p1);
  strcat(tmp," ");
  strcat(tmp,now.p2);
  return tmp;
}


int main(void)
{
  
  state now;
  
  int winner=0, forever=0, empate=0;
  
  power[(int)'7'] = 1;
  power[(int)'8'] = 2;
  power[(int)'9'] = 3;
  power[(int)'T'] = 4;
  power[(int)'J'] = 5;
  power[(int)'Q'] = 6;
  power[(int)'K'] = 7;
  power[(int)'A'] = 8;
 
   
  scanf("%s\n%s",now.p1, now.p2);
  
   
  while(1)
    {
          
      if(strlen(now.p1)==0 && strlen(now.p2)==0)
	{empate=1; break;}
      if(strlen(now.p2)==0)
	{winner = 1;break;}
      if(strlen(now.p1)==0)
	{winner = 2;break;}
      if(hist[st(now)] == 1)
	{forever = 1; break;}
      
       hist[st(now)] = 1;
     
      now = sucessor(now);
      
    }
  
  if(winner)
    printf("%c wins\n",'A'+winner-1);
  else if(forever)
    puts("play forever");
  else if(empate)
    puts("draw game");
  
    
  
  return 0;
}
