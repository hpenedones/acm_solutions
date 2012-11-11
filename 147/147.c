#include <stdio.h>
#include <math.h>

int values[11] = {1, 2, 4, 10, 20, 40, 100, 200, 400, 1000, 2000}; 
long long c[6001][11]={0};


int main(void) {

    int i,j,k;
    for(i=0; i<6001; i++)
        c[i][0]=1;
    for(i=1;i<11;i++)
        for(j=0;j<6001;j++)
            for(k=0;k*values[i] <= j;k++)
                c[j][i] += c[j-k*values[i]][i-1];


    float dollars;
    while(scanf("%f", &dollars) == 1 && (dollars >0)) {

        int n = (int) floor(100*dollars + 0.01);
        if (n%5 != 0 )
            printf("%6.2f%17d\n", dollars, 0);
        else 
            printf("%6.2f%17lld\n", dollars, c[n/5][10]);
    }

    return 0;

}
