/*   @JUDGE_ID:   8112NJ   299   C    */ 

#include <stdio.h>


int contaTrocas(int array[],int tam)
{
  int i,j,t,tot=0;

	for (i = tam; i >= 1; i--)
		{
		for (j = 1; j <= i; j++)
			if (array[j-1] > array[j])
				{
				t = array[j-1];
				array[j-1] = array[j];
				array[j] = t;
				tot++;
				}

		}
	return tot;
}




int main(void)
{int i,j, total,N,size;
	int tab[50];

scanf("%d",&N);

for(i=1; i<=N; i++)
	{
		
	scanf("%d",&size);
	for (j=0 ; j<size;j++)	
		scanf("%d",&tab[j]);

	total = contaTrocas(tab,size);
	if (size>0)
	  printf("Optimal train swapping takes %d swaps.\n",total);

      
	}

	
return 0;
}
