#include <stdio.h>
#include <math.h>





int main(void)
{int num;
 int x,y,raiz,quadrado;
  while(scanf("%d",&num) == 1 && num >  0)
    {

      raiz = (int) floor(sqrt(num)); 
      quadrado = raiz * raiz;

      if (raiz % 2 == 0)
	{
	  if(quadrado == num)
	    {
	      x=raiz;
	      y=1;
	    }
	  else
	    {
	      if (num <= quadrado + raiz +1)
		{
		  x = raiz + 1;
		  y = num % quadrado;
		}
	      else
		{
		  x = raiz +1 - (num % (quadrado+raiz+1));
		  y = raiz +1;
		}
	    }
	}
      else
	{
	  if (quadrado == num)
	    {
	      x = 1;
	      y = raiz;

	    }
	  else
	    {
	      if (num <= quadrado + raiz +1)
		{
		  x = num % quadrado;
		  y = raiz + 1;
		}
	      else
		{
		  x = raiz +1;
		  y = raiz +1 - (num % (quadrado+raiz+1));
		}
	    }
	}
      if (num == 2) 
	x= 1;
      if (num == 3)
	x = 2;

      printf("%d %d\n",x,y);

    }

  return 0;
}
