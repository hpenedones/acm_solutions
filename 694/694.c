#include <stdio.h>



int main(void) {

	
	long A, L, counter=0;
	while(scanf("%ld %ld", &A, &L) == 2 )
		{
		counter++;
		if (A<0 && L<0) break;

		long terms = 1, oA=A;

		while(A!=1)
			{
			if (!(A&1)) /*(A%2 == 0)*/ 
				A = A >> 1; 		/*	A/=2; */
			else
				A = 3*A+1;
			if (A>L)
				break;
			terms++;
			}	
			

		printf("Case %ld: A = %ld, limit = %ld, number of terms = %ld\n", counter, oA, L, terms);
		}


	return 0;
}
