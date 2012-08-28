#include <stdio.h>



int main(void){

        int full, inc, k;

        while( scanf("%d %d", &full, &k) == 2) {

		inc = 0;
         	int acc = 0;

         while( full ) {
	 	acc += full;
		inc += full;
		full =  inc/k;
		inc %= k;
	 }

	 printf("%d\n", acc);

	}


	return 0;
}
