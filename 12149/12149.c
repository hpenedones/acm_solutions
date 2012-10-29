#include <stdio.h>



int main(int argc, const char *argv[])
{
    int n;
    int nsquares[101] = {0};
    int i;
    for (i = 1; i <= 100; i++) {
        nsquares[i]= nsquares[i-1] + i*i;
    }
    while (scanf("%d\n",&n)==1 && n>0) {
        printf("%d\n",nsquares[n]);
          
    }
    return 0;
}
