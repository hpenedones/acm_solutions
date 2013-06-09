#include <stdio.h>
#include <string.h>

char cubo1[7],cubo2[7];


void rotateLeft(char c[6])
{
  char tmp;
  
  tmp = c[3];
  c[3] = c[4];
  c[4] = c[2];
  c[2] = c[1];
  c[1] = tmp;

}

void rotateUp(char c[6])
{
  char tmp;
  
  tmp = c[1];
  c[1] = c[5];
  c[5] = c[4];
  c[4] = c[0];
  c[0] = tmp;

}

void rotateHoriz(char c[6])
{
char tmp;

  tmp = c[5];
  c[5] = c[2];
  c[2] = c[0];
  c[0] = c[3];
  c[3] = tmp;

}
int cubosIguais()
{
  int i,j,k;

 for(i=1;i<=4;i++)
	{
	  rotateLeft(cubo1);
	  for(j=1;j<=4;j++)
	    {
	      rotateUp(cubo1);
	      for(k=1;k<=4;k++)
			{
			rotateHoriz(cubo1);	
			if(strcmp(cubo1,cubo2)==0)
				return 1;
			}
	    }
	}
      return 0;
}



int main(void)
{
  char linha[14];
  int i;
  cubo1[6]='\0'; cubo2[7]='\0';
  while(fgets(linha,14,stdin) != NULL)
    {
     
      for(i=0;i<6;i++)
	{
	cubo1[i] = linha[i];
	cubo2[i] = linha[i+6];
	}
      if(cubosIguais())
	puts("TRUE");
      else
	puts("FALSE");

    }

  return 0;

}
