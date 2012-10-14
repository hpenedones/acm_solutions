#include <stdio.h>
#include <ctype.h>

char grid[50][51];
int dirx[8] = {-1,0,1,1,1,0,-1,-1};
int diry[8] = {1,1,1,0,-1,-1,-1,0};


int word_present(char *w, int i, int j, int dx, int dy, int nrows, int ncols) {

        int l;
	for(l=0;w[l];l++) {

		if (i < 0 || j < 0 || i>= nrows || j >= ncols)
			return 0;
		if (tolower(grid[i][j]) != tolower(w[l]))
			return 0;
		i += dy;
		j += dx;
	}

	return 1;
}


void find_and_print(char * w, int nrows, int ncols) {

	int i,j;
	for(i=0; i<nrows; i++)
		for(j=0; j<=ncols; j++)
		{
			int d;
			for(d=0;d<8; d++) {
				if (word_present(w, i, j,dirx[d], diry[d],nrows, ncols))
				{
					printf("%d %d\n", i+1, j+1);
					return;
				}
			}
		}

}

int main(void) {

	int n,a;
	scanf("%d\n", &n);
	for(a=0;a<n;a++)
	{
		if(a>0)
			putchar('\n');
		int nrows, ncols;
		scanf("%d %d\n", &nrows, &ncols);
		int i,j;
		for(i=0; i<nrows; i++)
			for(j=0; j<=ncols; j++)
				grid[i][j] = getchar();
		int k;
		scanf("%d\n", &k);
		while(k--) {

			char word[51];
			scanf("%s", word);

			find_and_print(word, nrows, ncols);
		}

	}

	return 0;
}
