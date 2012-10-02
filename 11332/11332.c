#include <stdio.h>


int sumdigs(int n) {
    
    int acc=0;
    while(n>0)
    {
        acc += n%10;
        n/=10;
    }
    return acc;
}

int main(int argc, const char *argv[])
{
    int n;
    while (scanf("%d\n",&n)==1 && n>0) {

        while(n >9) {
            n= sumdigs(n);
        }
        printf("%d\n",n);
    }
    return 0;
}
