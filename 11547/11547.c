#include <stdio.h>



int main(int argc, const char *argv[])
{
    int n, m;
    scanf("%d\n",&m);
    while (m--) {
        scanf("%d\n",&n);
        int b =  (((((n*567)/9 + 7492)*235)/47 - 498)/10)%10;
        printf("%d\n", b >= 0 ? b : -b );
    }
    return 0;
}
