#include <stdio.h>
#include <math.h>

/* max even steps one needs to make to cover distance d */
int stepseven(int d) {
    return ceil( sqrt(1+4*d)-1 - 0.000000001);
}

/* max odd steps one needs to make to cover distance d */
int stepsodd(int d) {
    return ceil( 2*sqrt(d)-1 - 0.00000001);
}

int min(int a, int b) {
    return (a<b? a:b);
}

int main(int argc, const char *argv[])
{
    int n;
    scanf("%d\n",&n);
    while (n--) {
        int a, b;
        scanf("%d %d\n",&a, &b);

        if (b-a > 0)
            printf("%d\n", min(stepseven(b-a), stepsodd(b-a)));
        else
            printf("%d\n", 0);

    }
    return 0;
}
