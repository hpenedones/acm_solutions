#include <stdio.h>


int factors[30];


int gcd(int a, int b) {
	if (b==0) return a;
	return gcd(b, a%b);
	
}


int main(void) {

	int n, k;
	
	while(scanf("%d %d", &n, &k) == 2) {

		if(!n) break;
	
		if (k > n/2)
			k = n-k;
		
		int i;

		for(i=0; i<k; i++)
			factors[i] = n-i;
		
		for(i=0; i<k; i++) {
			int j,v=k;
			for(j=0, v=k-i; j<k && v>1; j++) {
				int f =    gcd(factors[j], v);
				factors[j] /= f;
				v /= f; 
			}
		}

		int prod = 1;
		
		for(i=0;i<k;i++)
			prod *= factors[i];

		printf("%d\n", prod);
		


	}	


	return 0;
}
