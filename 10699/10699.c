#include <stdio.h>

int next_prime_factor(int n) {
    if (n%2 ==0)
        return 2;
    int i;
    for (i = 3; i*i <= n; i+=2) {
        if (n%i==0)
            return i;
    }
    return n;
}


int main(int argc, const char *argv[])
{
    int n;
    while (scanf("%d\n",&n)==1 && n>0) {

        int N=n;
        int counter=0;
        int f, prev = 0;
        do{ 
            f = next_prime_factor(n);
            if (f!=prev)
                counter++;
            n /= f;
            prev = f;
        }while(n!=f);

        printf("%d : %d\n", N, counter-1 );

    }
    return 0;
}
