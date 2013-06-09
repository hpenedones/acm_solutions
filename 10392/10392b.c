#include <stdio.h>


int factor(int num)
{
  int i;

  if (num%2==0)
    return 2;
  
  for(i=3; i*i<=num;i+=2)
    if(num%i==0)
      return i;

  return num;
}


void factoriza(int num)
{
  int f=factor(num),prev=num;
 

   while(f != prev)
	{
	  printf("%d\n",f);
	  prev /= f;
	  f = factor(prev);
	}

   printf("%d\n\n",f);
}


int main(void)
{
int num;

while (scanf("%d",&num) == 1 && num > 0)
{
	
	factoriza(num);

}



return 0;
}