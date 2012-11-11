#include <stdio.h>


int graph[5][5] = { 	{0, 1, 1, 0, 1},
			{1, 0, 1, 0, 1},
			{1, 1, 0, 1, 1},
			{0, 0, 1, 0, 1},
			{1, 1, 1, 1, 0} };

int visited[5][5] = {{0}};
char path[10];
int depth=0;

void visit(int i, int depth) {

	path[depth] = '1' + i;
	if (depth==8) {
         	puts(path);
		depth--;
		return;
	}

	int j;

	for(j=0; j<5;j++) {
                if ( graph[i][j] && !visited[i][j]) {
                        visited[i][j] = 1;
                        visited[j][i] = 1;
			visit(j, depth+1);
                        visited[i][j] = 0;
                        visited[j][i] = 0;
		}
	}

}


int main(void) {

        path[9] = 0;
	
  	visit(0,0);

        return 0;
}
