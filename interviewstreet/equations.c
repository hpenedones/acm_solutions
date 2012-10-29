#include <stdio.h>

typedef struct fcount{
    int num;
    int occ;
} num_counter;

int nfactors[1000001];

num_counter Facc[34]={0};
num_counter F[1000001][34];


int nextfactor(int n) {
    if (n%2==0) return 2;
    int i;
    for(i=3;i<=n/i;i+=2)
        if(n%i==0)  
            return i;

    return n;
}


int factorize(int n, num_counter *factors)
{
    int count=0;
    factors[0].num = nextfactor(n);
    factors[0].occ = 1;
    n /= factors[0].num;

    while(n>1) {
        int f = nextfactor(n);
        if (f!=factors[count].num)
            {
                count++;
                factors[count].num = f;
                factors[count].occ = 1;
            }
         else 
         {
              factors[count].occ++;
         }

        n /= f;
    }
    return count+1;
}


int main(void) {


    int i, n;
    scanf("%d", &n);
    int res=1;

    for (i=1; i<=n;n++) {
       nfactors[i] = factorize(i, F[i]);
       int j;
       for(j=0; j<nfactors[i];j++)
           Facc[j].occ += F[i][j].occ;       
    }


    int acc = 2*Facc[0].occ+1;
    int j;
    for(j=1; j<34;j++)
        acc = (acc % 1000007) * (2*Facc[j].occ+1) % 1000007;

    printf("%d\n", acc);
    
    return 0;
}
