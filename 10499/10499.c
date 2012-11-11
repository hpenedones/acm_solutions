#include <stdio.h>

int main(int argc, const char *argv[])
{
    long long int n;
    while (scanf("%lld", &n) == 1 && n>=0) {
        
        printf("%lld%%\n", n==1? 0 : 25*n); 
    }
    return 0;
}
