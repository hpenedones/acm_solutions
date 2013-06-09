#include <stdio.h>

#define MAX 10

char mapa[MAX][MAX];
int visit[MAX][MAX];


void mostra(int rows, int cols)
{
int i,j;

for (i=0;i<rows;i++)
	{for (j=0;j<cols;j++)
		printf("%c",mapa[i][j]);
	printf("\n");
	}
putchar('\n');
}


void mostra2(int rows, int cols)
{
int i,j;

for (i=0;i<rows;i++)
	{for (j=0;j<cols;j++)
		printf("%d ",visit[i][j]);
	printf("\n");
	}
putchar('\n');
}

void resolve(int rows,int cols, int stcol, int strow)
{
int count = 0;

while ( !visit[strow][stcol] && ( strow>=0 && strow<rows && stcol>=0 && stcol<cols))
	{
	
	visit[strow][stcol] = ++count;
	

	if (mapa[strow][stcol] == 'N') 
		strow--;
	else
		{
		if (mapa[strow][stcol] == 'S') 
			strow++;
		else
			{
			if (mapa[strow][stcol] == 'E') 
				stcol++;
			else
				{			
				if (mapa[strow][stcol] == 'W') 
					stcol--;
				}
			}
		}

/* Nao percebo porque é que o switch nao funciona!! o caso do W é o problema! pk!?!?!? */
/*	switch (mapa[strow][stcol])
		{
		case 'N' :	strow--;
		case 'S' :	strow++;
		case 'W' :	stcol--; 
		case 'E' :	stcol++;
		}
*/ 

	}
if (!(strow>=0 && strow<rows && stcol>=0 && stcol<cols))
	printf("%d step(s) to exit\n",count);
else
	printf("%d step(s) before a loop of %d step(s)\n",visit[strow][stcol]-1,count - visit[strow][stcol]+1) ;





}

int main(void)
{
int	rows,cols,stcol;
int i,j;
while (scanf("%d%d%d\n",&rows,&cols,&stcol) == 3 && !(rows==0 && cols == 0 && stcol == 0))
{
for (i=0;i<rows;i++)
	{
		for (j=0; j<= cols; j++)
		{
		mapa[i][j] = getchar();
		visit[i][j] = 0;
		}
	
	}

resolve(rows,cols,stcol-1,0);
/* mostra(rows,cols);
mostra2(rows,cols); */
}


return 0;
}