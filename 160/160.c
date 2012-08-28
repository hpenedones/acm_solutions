#include <stdio.h>

int primes[25] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};

int counts[101][25] = {0};

int main(void){

        int i,j;

	for(i=2;i<=100;i++)
	{
		int n= i;
		for(j=0;j<25;j++)
			counts[i][j] = counts[i-1][j]; 
         	j=0;
		while(n>1)
		{
		 if (n % primes[j] == 0)
		 {
		     n /= primes[j];
		     counts[i][j]++; 
		 }
		 else
			 j++;
		}

	}

        int k;

        while( scanf("%d", &k) == 1 && k) {

			

	 printf("%3d! =" , k);
	 for(j=0;j<25;j++) {        
		 if (counts[k][j]) {
		 	if (j == 15)
	 			printf("\n      ");
		 	printf("%3d", counts[k][j]);
		 }
	 }
	 putchar('\n');

	}


	return 0;
}
