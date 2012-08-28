#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int cmp(const void * a, const void * b)
{
 	return (*(int*)a) < (*(int*)b);
}

int s[500];


int main(void) {

	int n, r;
	scanf("%d", &n);

	while(n--)
	{
           scanf("%d", &r);
	   int i, acc=0;

	   for(i=0; i<r; i++)
	   {
            	scanf("%d", &s[i]);
	   }
           qsort(s,r, sizeof(int), cmp);

	   int vito_n = s[r/2];

	   int cost=0;
	   for(i=0; i<r; i++)
              cost += abs(s[i] - vito_n);

	   printf("%d\n", cost);

	}

 return 0;
}
