#include <stdio.h>
#include <math.h>


#define LIM 1<<15

int is_factored[LIM] = {0};


int main(void){

	
        int k,i;

	for(k=4; k<=LIM; k+=2)
	    is_factored[k] = 1;

	for(k=3; k<=sqrt(LIM); k+=2)
	{
            for(i=2*k;i<=LIM;i+=k)
	    	is_factored[i] = 1;
	}

        while( scanf("%d", &k) == 1 && k) {

               int counter = 0; 
		for(i=2; i <= k/2; i++) {
                 	
                        if (!is_factored[i] && !is_factored[k-i]) {
				counter++;
			}
		}
		printf("%d\n", counter);


	}


	return 0;
}
