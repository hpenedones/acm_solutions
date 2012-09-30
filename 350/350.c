#include <stdio.h>

int random[9999+1];


int main(void) {

 	int Z, I, M, L, counter=0;
         

	while(scanf("%d %d %d %d", &Z, &I, &M, &L) == 4 && !(Z==0 && I==0 && M==0 && L==0)) {
        
		int i;
		for(i=0; i<10000; i++)
			random[i]=0;
                i=0;
                while(random[L] == 0)
		{
			random[L] = ++i;
			L = ( (Z%M)*(L%M) + (I%M)) %  M;
		}

		printf("Case %d: %d\n", ++counter, i-random[L]+1);

	}

	return 0;
}
