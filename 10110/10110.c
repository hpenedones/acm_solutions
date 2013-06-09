#include <stdio.h>
#include <math.h>

unsigned int getNum()
{char linha[18];
unsigned int num = 0;
int i=0;
gets(linha);
	while(linha[i])
		{
		num = num*10 +((unsigned int)(linha[i]-48));
		i++;
		}

return num;
}

int main(void)
{

 unsigned int n,r; 
 
   while(1)
	{
      n = getNum();
	  if (n==0) 
		  break;
      r = floor(sqrt(n)); 
      if (r*r==n) 
		  puts("yes"); 
	  else 
		  puts("no"); 
    } 
return 0;
}

