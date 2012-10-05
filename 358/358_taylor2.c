#include <stdio.h>
#include <math.h>

double powers[20];

double find_radius_taylor_approx(double y) {

	double acc=y, py=y;
	
py*=y; acc +=   0.1061032954*py;
py*=y; acc +=   0.02814477323*py;
py*=y; acc +=   0.01220859259*py;
py*=y; acc +=   0.005629766689*py;
py*=y; acc +=   0.002913784962*py;
py*=y; acc +=   0.00156522439*py;
py*=y; acc +=   0.0008806489859*py;
py*=y; acc +=   0.0005077829256*py;
py*=y; acc +=   0.0003000179613*py;
py*=y; acc +=   0.0001802528863*py;
py*=y; acc +=   0.0001099551388*py;
py*=y; acc +=   0.00006787452072*py;
py*=y; acc +=   0.00004234033164*py;
/*
py*=y; acc +=   0.0000266446481*py;
py*=y; acc +=   0.00001689758913*py;
py*=y; acc +=   0.00001078825962*py;
py*=y; acc +=   6.928930751e-6*py;
py*=y; acc +=   4.473779459e-6*py;
*/
return acc;

}



int main(int argc, const char *argv[])
{
	int n, R;
	double P;

	if(scanf("%d", &n));
	while(scanf("%d %lf", &R, &P) == 2) {
	/* does not need to reach 2*R because P is specified to be <= 0.5*/ 
		double y = sqrt(2*P);
		double r = R*find_radius_taylor_approx(y); 

		printf("R = %d, P = %.2lf, Rope = %.2lf\n", R, P, r);

		if (--n > 0)
			putchar('\n');
	}

	return 0;
}
