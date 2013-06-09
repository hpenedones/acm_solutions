#include <stdio.h>
#define MAX 25

char mapa[MAX][MAX];

int lado;


void mostra()
{
int i,j;

for (i=0;i<lado;i++)
	{for (j=0;j<lado;j++)
		printf("%c",mapa[i][j]);
	printf("\n");
	}

}


int maiorQuad(int v_i, int v_j)
{int maxJ = lado;
int i,j,maior=0,tmp;

if (mapa[v_i][v_j] == '0')
	return 0;

for (i=v_i; mapa[i][v_j] == '1' && i <lado;i++)
	{
		for (j=v_j; mapa[i][j] == '1' && j<maxJ;j++);
		
		if (j<maxJ)
			maxJ = j;
		
		
		tmp = (i - v_i +1) * (j - v_j);
	
		if (tmp > maior)
			maior = tmp;
		
	}
 
return maior ;
}




int solucao()
{
int i,j,tmp,maior=0;

for (i=0;i<lado;i++)
	for (j=0;j<lado;j++)
		{
		tmp = maiorQuad(i,j);
		if (tmp > maior)
			{
			maior = tmp;
			 /* printf("%d %d\n",i,j);  */
			}
		}
	
return maior;
}





int main(void)
{


int n,i,j,l;
char c;
while ( scanf("%d\n",&n) == 1)
	{
for (l=1;l<=n;l++)
{
	lado = 0;
	scanf("\n");
	c = getchar();
	while (c == '0' || c == '1')
		{
		mapa[0][lado++]=c;
		c = getchar();
		}
		
	for (i=1;i<lado;i++ )
		{
		for (j=0;j<lado;j++)
			mapa[i][j]= getchar();	
		c = getchar();
		
		}
		
	printf("%d\n",solucao());
	if (l<n)
		printf("\n");

}
	}
return 0;
}
