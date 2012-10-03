#include <stdio.h>

long long factorial[14] = {1};

int main(int argc, const char *argv[])
{
    int n, k,i;
    int exp;

    for (i = 1; i < 14; i++) {
        factorial[i] = factorial[i-1] * i;
    }

    while (scanf("%d %d\n",&n, &k)==2) {
        long long res=factorial[n];
        for (i = 0; i < k; i++) {
            scanf("%d",&exp);
            res /= factorial[exp];

        }
    printf("%lld\n",res);

    }

    return 0;
}
