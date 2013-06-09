#include <stdio.h>

/*
int contaTrocas(int array[],int tam)
{
  int i,j,tot=0;

	for (i = 0; i < tam; i++)
		for (j = i+1; j < tam; j++)
			if (array[i] > array[j])
				tot++;
	return tot;
}

*/

int main(void)
{int i,j, total,size;
int array[1000];


while(scanf("%d",&size)==1)
	{
	for (j=0 ; j<size;j++)	
		scanf("%d",&array[j]);
	total = 0;
	for (i = 0; i < size; i++)
		for (j = i+1; j < size; j++)
			if (array[i] > array[j])
				total++;
	printf("Minimum exchange operations : %d\n",total);
	}
	
return 0;
}
