#include <stdio.h>

int is_factored[1000001] = {0};


int main(void){

        int k,i;

	for(k=2; k<=1000000; k+=2)
	    is_factored[k] = 1;

	for(k=3; k<1000; k+=2)
	{
            for(i=2*k;i<=1000000;i+=k)
	    	is_factored[i] = 1;
	}

        while( scanf("%d", &k) == 1 && k) {

                
		for(i=2; i <= k/2; i++) {
                 	
                        if (!is_factored[i] && !is_factored[k-i]) {
				printf("%d = %d + %d\n", k, i, k-i);
				break;
			}

		}



	}


	return 0;
}
