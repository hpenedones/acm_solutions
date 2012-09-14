#include <stdio.h>



int main(void) {

	long long n;
	while(scanf("%lld", &n)== 1){
		long long mult = (n*(n+1))/2; 
		printf("%lld\n", mult*mult);
	}
	return 0;
}
