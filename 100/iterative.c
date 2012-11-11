#include <stdio.h>

int dist(int n)
{
    if (n == 1) 
        return 1;

    if (n % 2 == 0 )
        return 1 + dist(n/2);
    
    return 1 + dist(3*n + 1);
}

int main(void)
{
    int inf, sup;
    while(scanf("%d %d", &inf, &sup) == 2)
            {

              int max_d = 0, i=0;
              for (i = inf; i <= sup; i++) {
                  int d = dist(i);
                  if (d > max_d)
                    max_d = d;
              }

              printf("%d %d %d\n", inf, sup, max_d);
            };


    return 0;
}
