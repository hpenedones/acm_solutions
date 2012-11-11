#include <stdio.h>

int primes[80000]; /* enough to store primes up 1 million */
int nprimes;

void find_primes_smaller_than(int n) {
    
    primes[0] = 2;
    nprimes = 1;
    int i;
    for (i = 3; i <= n; i+=2) {
        int j;
        int isprime = 1;
        for(j=0; primes[j]*primes[j] <= i; j++)
            {
                if(i%primes[j] == 0)
                    {
                        isprime = 0;
                        break;
                    }
            }
        if (isprime) {
            primes[nprimes++] = i;
        }
    }
}

int occurs_in_factorial(int factor, int N) {
    int acc=0;
    while(N) {
        N /= factor;
        acc += N;
    }

    return acc;
}


int main(void) {


    int i, n;
    scanf("%d", &n);

    find_primes_smaller_than(n);
    long long int res = 1;
    long long int mod = 1000007;
    for (i = 0; i < nprimes; i++) {
        res = (res * (2*occurs_in_factorial(primes[i], n)+1)% mod) % mod; 
    }
    
    printf("%lld\n", res);
    
    return 0;
}
