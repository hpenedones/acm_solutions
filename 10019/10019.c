#include <stdio.h>

int nonebits(int n) {
	int counter=0;

	while(n>0){

		if (n&1)
			counter++;
		n = n >> 1;
	}
	
	return counter;

}



int main(void) {


	int N, M10,M16;
	scanf("%d", &N);
	while(N--) {
		char line[80];
		scanf("%s\n", line);
		sscanf(line, "%d", &M10);
		sscanf(line, "%x", &M16);

		printf("%d %d\n", nonebits(M10), nonebits(M16));
	
	}

	return 0;

}
