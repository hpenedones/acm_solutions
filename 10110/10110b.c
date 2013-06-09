#include <stdio.h>
#include <stdlib.h>

unsigned int quadPerf[65536]={0,1};

int compara(unsigned int * a, unsigned int * b)
{
return *a - *b;
}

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
{unsigned int i;
 unsigned int n; 
 unsigned int * result;
for(i=2;i<65535;i++)
	quadPerf[i] = quadPerf[i-1] + (2*i)-1;

   while(1)
	{
      n = getNum();
	  if (n==0) 
		  break;
      result = (unsigned int *) bsearch(&n,quadPerf,65536,sizeof(unsigned int),compara);
      if (result != NULL) 
		  puts("yes"); 
	  else 
		  puts("no"); 
    } 
return 0;
}