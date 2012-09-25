#include <stdio.h>

long long scales[8] = { 100000000000000, 1000000000000, 10000000000, 1000000000, 10000000, 100000, 1000, 100};
char names[8][100]  = {"kuti", "lakh", "hajar", "shata", "kuti", "lakh", "hajar", "shata"};

int main(void) {

   int counter=0;
   long long n;
   while(scanf("%lld", &n)==1) {
       int printedbignum = 0, printedsmallnum=0; 
        counter++;     
        printf("%4d.", counter);
        if (n==0) {
            printf(" 0\n");
            continue;
            }

        int i;
        for(i=0; i<8; i++) {
            long long div = n / scales[i];
            if (printedbignum && div==0 && i==4){
                    printf(" kuti");
                    printedsmallnum = i+1;
                }
            if (div > 0) {
                if (!printedbignum && i<4) printedbignum = i+1;
                printf(" %lld %s", div, names[i]);
                if (!printedsmallnum && i>=4) printedsmallnum=i;
                }
            n = n % scales[i];
        }
        if (printedbignum && !printedsmallnum)
            printf(" kuti");
                   
                
        if (n>0)
            printf(" %lld\n", n);
        else
            putchar('\n');

   }

    return 0;
}
