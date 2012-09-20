#include <stdio.h>
#include <queue>
#include <string.h>

#define N 8

using namespace std;

queue< pair<int,int> > tovisit;


int board[N][N];

int dx[8] = {-1, 1, 2, 2, 1, -1, -2,-2};
int dy[8] = { 2, 2, 1,-1,-2, -2, -1, 1};

void mark()
{
	while(!tovisit.empty()) {     
		pair<int,int> cell = tovisit.front();
		tovisit.pop();
		int i = cell.first;
		int j = cell.second;
		int a;
		for(a=0;a<8;a++)  {
			int ni = i+dx[a];
			int nj = j+dy[a];
			if ( ni>=0 && ni<N && nj>=0 && nj<N  && board[ni][nj]==0) {
				board[ni][nj] = board[i][j] + 1;
				tovisit.push(pair<int, int>(ni, nj));

			}
		}
	}


}

int find(int fi, int fj)
{
	while(!tovisit.empty()) {     
		pair<int,int> cell = tovisit.front();
		tovisit.pop();
		int i = cell.first;
		int j = cell.second;
		if (i == fi && j==fj)
			return board[i][j];
		int a;
		for(a=0;a<8;a++)  {
			int ni = i+dx[a];
			int nj = j+dy[a];
			if (ni == fi && nj==fj)
				return board[i][j]+1;
			if ( ni>=0 && ni<N && nj>=0 && nj<N  && board[ni][nj]==0) {
				board[ni][nj] = board[i][j] + 1;
				tovisit.push(pair<int, int>(ni, nj));
			}
		}
	}
	return 0;
}

void draw() {

	int i, j;
	for(i=0; i<N;i++) {
		for(j=0; j<N; j++)
			printf("%d ", board[i][j]);

		putchar('\n');
	}

}

void clean() {

	memset(board, 0, N*N*sizeof(int));
	while(!tovisit.empty())
		tovisit.pop();

}


int main(void) {


	int d1, d2;
	char c1, c2;
	int nmoves = 0;


	while(scanf("%c%d %c%d\n", &c1, &d1, &c2, &d2) == 4) {
        	
		
		clean();
		tovisit.push( pair<int,int>(c1-'a',d1-1));
             //   mark();
	     //   board[c1-'a'][d1-1] = 0;
             //   nmoves = board[c2-'a'][d2-1];
                nmoves = find(c2-'a', d2-1);
		printf("To get from %c%d to %c%d takes %d knight moves.\n", c1, d1, c2, d2, nmoves);
	}

	return 0;
}

