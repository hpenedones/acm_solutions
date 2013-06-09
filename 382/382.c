#include <stdio.h>




int somaDivisores(int num)
{int i,total=1,metade = num/2;
	
		

 for(i=2;i<=metade;i++)
    if (num%i == 0)
    {
	total += i;
	}
  
return total;

}


int main(void)
{
	int num,sDivisores;
	printf("PERFECTION OUTPUT\n");
while (scanf("%d",&num) == 1 && num > 0)
{
	sDivisores = somaDivisores(num);
	
	if (num==1)
		sDivisores = 0;

	if (sDivisores < num)
			printf("%5d  DEFICIENT\n",num);
	else
	{
	if (sDivisores == num)
		printf("%5d  PERFECT\n",num);
	else
		printf("%5d  ABUNDANT\n",num);
	}
}
printf("END OF OUTPUT\n");


return 0;
}