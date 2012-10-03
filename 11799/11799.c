#include <stdio.h>


int main(int argc, const char *argv[])
{
    int n, k;
    scanf("%d",&n);
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d",&k);
        int j, val, max=0;
        for (j = 0; j < k; j++) {
            scanf("%d",&val); 
            if (val > max)
                max = val;
        }
        printf("Case %d: %d\n", i+1, max);
    }
    return 0;
}
