#include <stdio.h>



int romans[10][3]  = { 
	{0,0,0},
	{1,0,0},
	{2,0,0},
	{3,0,0},
	{1,1,0},
	{0,1,0},
	{1,1,0},
	{2,1,0},
	{3,1,0},
	{1,0,1}
};

int counters[100][5]= {0};




int main(void) {


	int i;
	for(i=1; i<100;i++) {
		
		counters[i][0] = counters[i-1][0] + romans[i%10][0];		
		counters[i][1] = counters[i-1][1] + romans[i%10][1];		
		counters[i][2] = counters[i-1][2] + romans[i%10][2] + romans[i/10][0];
		counters[i][3] = counters[i-1][3] + romans[i/10][1];		
		counters[i][4] = counters[i-1][4] + romans[i/10][2];		
	}


	int n;
	while(scanf("%d", &n) == 1 && n>0) {

		printf("%d: %d i, %d v, %d x, %d l, %d c\n", n, counters[n][0], counters[n][1], counters[n][2], counters[n][3], counters[n][4]);

	}


	return 0;
}
