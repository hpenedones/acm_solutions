#include <stdio.h>



int main(void) {

	int T, N, P;
	int hartals[3650];

	scanf("%d", &T);
	while(T--){

		int res =0;
		scanf("%d", &N);
		
		int i;
		for(i=0; i<N;i++)
			hartals[i]=0;
	
		scanf("%d", &P);
		for(i=0; i<P;i++)
			{
			int f;
			scanf("%d", &f);
			int j;
			for(j=-1; j<N; j+=f)
				hartals[j] += 1;
			}
			
		for(i=0; i<N;i++)
			if (hartals[i] > 0 && i%7 < 5)
				res++;
		printf("%d\n", res);
	}


	return 0;
}
