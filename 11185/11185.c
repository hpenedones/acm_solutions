#include <stdio.h>


void printbase3(int n) {
    
    if (n==0)
        return;
    printbase3(n/3);
    printf("%d",n%3);
}

int main(int argc, const char *argv[])
{
    int n;
    while (scanf("%d\n",&n)==1 && n>=0) {

        if (n==0)
            printf("%d",0);
        else
            printbase3(n);
        putchar('\n');

    }
    return 0;
}
