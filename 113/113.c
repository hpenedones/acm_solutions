#include <stdio.h>
#include <math.h>

/*
int round(double x) {
      if (x >= 0)
         return (int) (x+0.5);
      return (int) (x-0.5);
}
  */

int main(void) {
        int n;
        char p[502];
	while(scanf("%d\n", &n)==1)
	{       char c;
		int len=0;
		double c_approx = 0, f=0.1;
               
		while( (c = getchar()) && (c< '0' || c >'9'));
		while( c  != '\n') {
                        if (c >= '0' && c <= '9') {
			p[len++] = c;
		    	c_approx += (c-'0')*f;
		    	f*=0.1;
			}
			c = getchar();
		}
		p[len] = 0;

		c_approx *= pow(10,len%n);
		long k = floor(0.1 + pow(c_approx, 1.0/n) * pow(10,len/n));
		printf("%ld\n", k);
	}


        return 0;
}
