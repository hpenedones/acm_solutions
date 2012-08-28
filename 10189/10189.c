#include <stdio.h>

#define min(a,b) ((a)<(b)?(a):(b))
#define max(a,b) ((a)>(b)?(a):(b))

void count_mine(char grid[100][100], int i, int j, int n, int m)
{
        int min_i = max(0, i-1);
	int max_i = min(i+1, n-1);
	int min_j = max(0, j-1);
	int max_j = min(j+1, m-1);
	
	int a, b;
	grid[i][j] = '*';
	for(a=min_i; a<=max_i; a++)
		for(b=min_j; b<=max_j; b++)
			if (grid[a][b] != '*')
				grid[a][b]++;


}

int main(void) {

	int n, m;
	char grid[100][100];
        int counter = 0;
	while(scanf("%d %d\n", &n, &m)==2) {
         counter++;
         if (n == 0 && m == 0) break;
         if (counter > 1)
		 putchar('\n');
         int i,j;
	 for (i=0; i<n;i++)
		 for (j=0;j<m;j++)
			 grid[i][j]='0';


	 for (i=0; i<n;i++)  {
		 for (j=0;j<m;j++)      {
		      char c= getchar();
                        if (c == '*') {
				count_mine(grid, i, j, n, m);
			}

		 }
                getchar();
	 }

	 printf("Field #%d:\n", counter);

	 for (i=0; i<n;i++)  {
		 for (j=0;j<m;j++)      {
	           	putchar(grid[i][j]);     
		 }
		 putchar('\n');
	 }
	}


	return 0;
}

