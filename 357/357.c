#include <stdio.h>
#define M 30000

int values[5] = {1, 5, 10, 25, 50}; 
long long c[M+1][5]={0};


int main(void) {

    int i,j,k;
    for(i=0; i<=M; i++)
        c[i][0]=1;
    for(i=1;i<5;i++)
        for(j=0;j<=M;j++)
            for(k=0;k*values[i] <= j;k++)
                c[j][i] += c[j-k*values[i]][i-1];


    int cents;
    while(scanf("%d", &cents) == 1) {
        if (c[cents][4] > 1)
            printf("There are %lld ways to produce %d cents change.\n", c[cents][4], cents);
        else    
            printf("There is only 1 way to produce %d cents change.\n", cents);
    }

    return 0;

}
