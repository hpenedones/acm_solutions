#include <stdio.h>

long long fibo[51] = {0,1,2};


int main(int argc, const char *argv[])
{
    int i, n;
    for (i = 3; i < 51; i++) {
        fibo[i]= fibo[i-1] + fibo[i-2];
    }
    while (scanf("%d\n",&n)==1 && n>0) {

        printf("%lld\n", fibo[n] );

    }
    return 0;
}
