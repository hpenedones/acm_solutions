#include <stdio.h>
#include <math.h>


#define PI (2*acos(0))
#define error 0.01

double area_circle_cut(double radius, double angle){
 /*   
    double area_fraction  = radius*radius*angle/2.0;
    double area_triangles = cos(angle/2)*sin(angle/2)*radius*radius; 
    return area_fraction - area_triangles;
*/
    return (angle-sin(angle))*radius*radius/2.0;
}


double area_circles_intersection(double R, double r) {
    if (r == 0.0) /* || R == 0.0) */
        return 0.0;
/*    
    double y = (r*r)/(2*R);
    double beta  = PI + 2*asin((y-R)/R);
    double x = sqrt( (r*r) - (r*r*r*r)/(4*R*R));
    double alpha = PI - 2*acos(x/r);
    return area_circle_cut(r, alpha) + area_circle_cut(R, beta);
*/

    double r2 = r*r, R2 = R*R; 

    double a = r2/R2; 
    double beta  = PI + 2*asin(a/2 -1);
    double alpha = PI - 2*acos(sqrt(1-a/4)); 
    
    return ((alpha-sin(alpha))*r2  + (beta-sin(beta))*R2 )/2.0;

}




double find_small_radius(double R, double F, double inf, double sup) {
    double half = (inf+sup)/2;

    double f = area_circles_intersection(R, half);
    
/*    printf("%lf %lf %lf\n", half, f, F); */

    if ( sup-inf < error ) /* fabs(F-f) < error) */
        return half;

    if ( f > F) 
        return find_small_radius(R, F, inf, half);

    return find_small_radius(R, F, half, sup);
}



int main(void) {
    
    int n, R;
    double P;

    if(scanf("%d", &n));
    while(scanf("%d %lf", &R, &P) == 2) {
        /* does not need to reach 2*R because P is specified to be <= 0.5*/ 
        double r = find_small_radius(R, (PI*R*R)*P, 0.0, 1.16*R); 
    
        printf("R = %d, P = %.2lf, Rope = %.2lf\n", R, P, r);

        if (--n > 0)
            putchar('\n');
    }


    return 0;
}
