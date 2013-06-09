#include <stdio.h>


void printBinary(int num,char n[14])
{
int i=12;


while(num>0)
	{
	n[i] = 48+num%2;
	num /= 2;
	i--;
	}
for(;i>=0;i--)
	n[i]='0';
}

int main(void)
{
  int i,n,num1,num2,result;
  char s;
  char n1[14],n2[14];
  n1[13]='\0'; n2[13]='\0';
  
  scanf("%d",&n);
  for(i=1;i<=n;i++)
    {
      scanf("%x %c %x",&num1,&s,&num2);
	
		printBinary(num1,n1);
		printBinary(num2,n2);
      if (s=='+')
		printf("%s + %s = %d\n",n1,n2,num1+num2);
      else
		printf("%s - %s = %d\n",n1,n2,num1-num2);
    }
}
