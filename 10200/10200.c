#include <stdio.h>
             
int isprime(int n) {
   
    if (n < 2 || n%2==0) return 0;
    int i;
    for(i=3;i*i<=n;i+=2)
        if(n%i==0)  
            return 0;

    return 1;
}         

int prime_euler[10001];
int prime_euler_acc[10001];


int main(void) {

	int i;
	prime_euler[0]=1; 
	prime_euler_acc[0]=1;
	for(i=1;i<=10000;i++)  {
		prime_euler[i] = isprime(i*i+i+41);
	        prime_euler_acc[i] = prime_euler[i] + prime_euler_acc[i-1]; 
	}

        int a, b;
	while(scanf("%d %d", &a, &b) == 2) {
                
		int primes = prime_euler_acc[b]- (a==0? 0 :prime_euler_acc[a-1]);

		printf("%.2f\n", (primes * 100.0) / (double)(b - a + 1) + 1e-9 );

	}


	return 0;
}
