#include <stdio.h>
#include <math.h>


double PI, PI2, PI3, PI4, PI5, PI6, PI7, PI8, PI9 ;


double find_radius_taylor_approx(double y) {

return sqrt(2)*sqrt(y) + (2*y)/(3*PI) + (5*sqrt(2)*pow(y,3.0/2))/(9*PI2) +                    \
    ((320 + 9*PI2)*y*y)/(270*PI3) + ((77/(27*PI4) + 7/(45*PI2))*pow(y,5.0/2))/sqrt(2) +       \
    (501760 + 40320 *PI2 + 729 *PI4)*pow(y,3)/(136080*PI5) +                                  \
    ((11/(729*PI8) + 2431/(243*PI6) + 143/(135*PI4) + 13/(350*PI2))*pow(y,7.0/2))/sqrt(2) +   \
    (175560 + 22937600*PI2 + 3010560*PI4 + 152928*PI6 + 2025*PI8)*pow(y,4)/(1632960*PI9);
}


int main(void) {

    PI = 2*acos(0);
    PI2= PI*PI;
    PI3= PI2*PI;
    PI4= PI3*PI;
    PI5= PI4*PI;
    PI6= PI5*PI;
    PI7= PI6*PI;
    PI8= PI7*PI;
    PI9= PI8*PI;

    int n, R;
    double P;

    if(scanf("%d", &n));
    while(scanf("%d %lf", &R, &P) == 2) {
        /* does not need to reach 2*R because P is specified to be <= 0.5*/ 
        double r = R*find_radius_taylor_approx(P); 
    
        printf("R = %d, P = %.2lf, Rope = %.2lf\n", R, P, r);

        if (--n > 0)
            putchar('\n');
    }


    return 0;
}
