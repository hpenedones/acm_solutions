#include <stdio.h>
#include <string.h>


char code(char c)
{
  if (c == 'B' || c == 'F' || c == 'P' || c == 'V')
    return  '1';
  if (c == 'C' || c == 'G' || c == 'J' || c == 'K' || c == 'Q' || c == 'S' || c == 'X' || c == 'Z')
    return '2';
  if (c == 'D' || c == 'T')
    return '3';
  if (c == 'L')
    return '4';
  if (c == 'M' || c == 'N')
	return '5';
  if (c == 'R')
	return '6';
  return 0;
}


int main(void)
{char palavra[20];
  int i,l,j=0;
   char resposta[20];
  char tmp;
  char prev = 1;

  while(scanf("%s",palavra)==1)
    {
      
      l = strlen(palavra);
      prev = 1;
      j = 0;
      
      for(i=0;i<l;i++)
	{
	  tmp = code(palavra[i]);
	  if (tmp != 0 && tmp != prev)
		resposta[j++]=tmp;
	     
	  prev = tmp;
	}
      resposta[j] = '\0';
      printf("%s\n",resposta);
      
    }
  
  return 0;
}
