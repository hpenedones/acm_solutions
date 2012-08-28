#include <stdio.h>
#include <math.h>




int main(void) {

    int n;
    int exists[3001];
    while(scanf("%d", &n)==1) {

        int i, j;
            for(j=0;j<n;j++)
                exists[j] = 0;

            int val, next;
            int jolly = 1;
            scanf("%d", &val); 
            for(j=1;j<n;j++)
            {
                scanf("%d", &next); 
                int diff = abs(next - val);
                if (diff >= n || exists[diff])
                    jolly = 0;
                else
                    exists[diff] = 1;
                val = next;
            }

            if (jolly)
                puts("Jolly");
            else
                puts("Not jolly");
            

    }

    return 0;
}
