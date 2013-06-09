#include <stdio.h>


#define MAX 8

int main(void)
{
int i,first;
int poli[MAX+1];


while(1)
	{

	for(i=MAX;i>=0;i--)
		{
		scanf("%d",&poli[i]);
		if(feof(stdin))
			return 0;
		}
	for(i=MAX;poli[i] == 0 && i>=0; i--);
	first = 1;

	for(;i>=0;i--)
		{
		if(poli[i]!=0)
			{
			if(first)
				{
				if((poli[i] != -1 && poli[i] != 1) || i==0)
					{
					if(poli[i] < 0)
						printf("-%d",-poli[i]);
					else
						printf("%d",poli[i]);
					}
				else
					{
					if(poli[i] < 0)
						putchar('-');
					}
				first = 0;
				}
			else
				{
				if((poli[i] != -1 && poli[i] != 1) || i==0)
					{
					if(poli[i] < 0)
						printf(" - %d",-poli[i]);
					else
						printf(" + %d",poli[i]);
					}
				else
					{
					if(poli[i] < 0)
						printf(" - ");
					else
						printf(" + ");

					}
				}
			
		if(i>1)
			printf("x^%d",i);
		else
			{
			if(i>0)
				putchar('x');
			}
		}
		}

	if(first)
		putchar('0');
	putchar('\n');
	}

}
