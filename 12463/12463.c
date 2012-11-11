#include <stdio.h>


int main(int argc, const char *argv[])
{
    int a, b, c, d, e;
    while (scanf("%d %d %d %d %d", &a, &b, &c, &d, &e) == 5 && a>0) {

        printf("%d\n", a*b*c*d*d*e*e);
    }
    return 0;
}
