#include <stdio.h>

char mapa[61][62];


void mostra(int rows, int cols)
{
int i,j;

for (i=1;i<=rows;i++)
	{for (j=1;j<=cols;j++)
		printf("%c",mapa[i][j]);
	printf("\n");
	}
putchar('\n');
}

int main(void)
{
int n,i,j,l;
int rows,cols,cur_row,cur_col,dir,row_tmp,col_tmp;

char c, bussola [4] = {'N','E','S','W'}; 

scanf("%d\n",&n);
for (l=1;l<=n;l++)
	{
	dir = 0;
	scanf("%d%d\n",&rows,&cols);
	
	for (i=1;i<=rows;i++)
		for (j=1; j<= cols+1; j++)
			mapa[i][j] = getchar();
	


	scanf("%d%d\n",&cur_row,&cur_col);	
	while ((c = getchar()) && (c != 'Q'))
		{
			
			
		if (c == 'R')
			dir++;
		if (c == 'L')
			dir--;

		if (dir == -1)
			dir = 3;
		if (dir == 4)
			dir = 0;

		if ( c == 'F')
			{
			
			row_tmp = cur_row; col_tmp = cur_col;
			if (dir == 0)
				row_tmp--;
			if (dir == 1)
				col_tmp++;
			if (dir == 2)
				row_tmp++;
			if (dir == 3)
				col_tmp--;

			if (( row_tmp>=1 && row_tmp<=rows && col_tmp>=1 && col_tmp <= cols) && (mapa[row_tmp][col_tmp] != '*'))
				{cur_row = row_tmp; cur_col = col_tmp;}

			}

		}
	printf("%d %d %c\n\n",cur_row,cur_col,bussola[dir]);
	
	}

return 0;
}