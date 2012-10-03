#include <stdio.h>

int main(int argc, const char *argv[])
{   
    int n, a,b;
    scanf("%d\n",&n);
    while (n--) {
        scanf("%d %d\n",&a, &b);
        printf("%d\n", (a/3)*(b/3));
    }
    return 0;
}
