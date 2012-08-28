#include <stdio.h>


int main(void) {

    int N, i,a, b;

    scanf("%d", &N);
    for(i=1; i<=N; i++)
    {

     scanf("%d\n%d\n", &a, &b);
     if (a % 2 == 0) a++;
     if (b % 2 == 0) b--;

     int res;
     if (b < a)
         res =0;
     else
         res = ((b-a)/2+1)*(a+b)/2;

     printf("Case %d: %d\n", i, res);

    }

    return 0;
}
