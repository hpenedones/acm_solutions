#include <stdio.h>

typedef struct fcount{
    long long num;
    long long occ;
} num_counter;

num_counter factorlist[34];


long long nextfactor(long long n) {
    if (n%2==0) return 2;
    long long i;
    for(i=3;i<=n/i;i+=2)
        if(n%i==0)  
            return i;

    return n;
}


long long factorize(long long n, num_counter *factors)
{
    long long count=0;
    factors[0].num = nextfactor(n);
    factors[0].occ = 1;
    n /= factors[0].num;

    while(n>1) {
        long long f = nextfactor(n);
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

void print_factors(num_counter * factors, long long n) {
 long long i;

    for(i=0; i<n;i++)
        printf(" %lld^%lld", factors[i].num, factors[i].occ);
         
    putchar('\n');
}

long long noccurs_in_factorial(long long n, long long f) {

    long long acc=0;
    long long n_aux=n;

    while (n_aux < f) {
         acc += f/n_aux;
         n_aux *= n;
    }

    return acc;
}

int main(void) {


    long long k, n;
    while(scanf("%lld %lld", &n, &k)==2) {

        if (k>0) {
            long long divides = 1;
            if (k > n) {
                long long nfactors = factorize(k,factorlist);
                long long i;
                for(i=nfactors-1; i>=0;i--)
                    if (factorlist[i].num > 1 && factorlist[i].occ > noccurs_in_factorial(factorlist[i].num, n))
                    {
                        divides = 0;
                        break;
                    }
            }

            if(divides==1)
                printf("%lld divides %lld!\n", k, n);
            else
                printf("%lld does not divide %lld!\n", k, n);
        }
        else
            printf("%lld does not divide %lld!\n", k, n);

    }
    return 0;
}
