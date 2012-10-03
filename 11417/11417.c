#include <stdio.h>

int gcd_memo[501][501]={0};

int GCD(int a, int b) {
    if (gcd_memo[a][b] == 0) {
        if (b==0) 
            gcd_memo[a][b] = gcd_memo[b][a] = a;
        else
            gcd_memo[a][b] = gcd_memo[b][a] = GCD(b, a%b);
    }
    return gcd_memo[a][b];
}

int main(int argc, const char *argv[])
{
    int N;
    while (scanf("%d", &N)==1 && N>0) {
        int i, j, G=0;

        for(i=1;i<N;i++)
            for(j=i+1;j<=N;j++)
            {
                if (gcd_memo[i][j] > 0) 
                    G+= gcd_memo[i][j];
                else
                    G+=GCD(i,j);
            }

        printf("%d\n", G);
    }
    return 0;
}
