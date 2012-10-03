#include <stdio.h>


int main(int argc, const char *argv[])
{
    int n, k;
    scanf("%d",&n);
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d",&k);
        int j, val, max=0;
        int highjumps=0, lowjumps=0;
        int prev;
        scanf("%d",&prev); 
        for (j = 1; j < k; j++) {
            scanf("%d",&val); 
            if (val > prev)
                highjumps++;
            if (val < prev)
                lowjumps++;
            prev = val;
        }
        printf("Case %d: %d %d\n", i+1, highjumps, lowjumps );
    }
    return 0;
}
