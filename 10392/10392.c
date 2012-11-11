#include <stdio.h>

long long nextfactor(long long n) {
    if (n%2==0) return 2;
    long long i;
    for(i=3;i*i<=n;i+=2)
        if(n%i==0)  
            return i;

    return n;
}         

int main(void) {

    long long n;
    while(scanf("%lld", &n)==1 && n>=0) {
        while(n>1) {
            long long f = nextfactor(n);
            printf("    %lld\n", f);
            n/=f;
        }

            putchar('\n');

    }
    return 0;
}
