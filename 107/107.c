#include <stdio.h>
#include <math.h>


int main(void) {

	int h0, b;
	
	while(scanf("%d %d", &h0, &b) == 2 && !( h0==0 && b==0) ) {

		int k;
		for(k=0; fabs(pow(pow(b,1.0/k) + 1, k) - h0) > 0.1 ; k++);
		
		int n = (k==0) ? 2 : (int) floor(0.1 + pow(b, 1.0/k));

		int not_working = (n==1) ? k : (b-1)/(n-1);


		int total_height = 0;
	
		int i, pow_n=1, pow_n1=(int)pow(n+1,k);
		for(i=0; i<=k;i++, pow_n*=n, pow_n1/=(n+1))
			total_height += pow_n*pow_n1; 	
	
		printf("%d %d\n", not_working, total_height); 	 


	}

return 0;
}
