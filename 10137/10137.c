#include <stdio.h>
#include <math.h>

int money[1000];

int main(void) {

	int N;
	while(scanf("%d", &N)==1 && N>0) {
         	
		int i;
		int total=0;
		double val;
		for(i=0;i<N;i++)
			{
			scanf("%lf", &val);
			money[i] = floor(100*val+1e-5);
			total += money[i];
			}
		int mean = total/N;
		int left = total%N;
                int exchanged = 0;
		for(i=0;i<N;i++)
			{
                        if (money[i] < mean)
				{
					exchanged += (mean-money[i]);
				}
			if (left>0 && money[i] >= mean+1)
				left--;
			}

		printf("$%.2lf\n", (exchanged+left+1e-7)/100.0);



	}


	return 0;
}
