#include <stdio.h>
#include <string.h>

#define MAX 1000000
short lookup[MAX] = {0};

int dist(unsigned int n)
{
    if (n == 1) 
        return 1;
    if (n < MAX && lookup[n] > 0)
        return lookup[n];

    int length = (n % 2 == 0 ) ? 1 + dist(n/2) : 1 + dist(3*n + 1);
    
    if (n < MAX)
        lookup[n] = length;

    return length;
}


/*
int dist(int n)
{
    int length = 1;
    while(n != 1)                
    {
        n = (n%2) ? 3*n +1 : n/2;
        length++;
    }
return length;
}
*/


void init()
{ int i;
    for (i = 0; i < MAX; i++) {
        lookup[i] = 0;
    }

	memset(lookup, 0, sizeof(short)*MAX);
}


int main(void)
{ 

	int a, b;
	while(scanf("%d %d", &a, &b) == 2)
	{ 
		int inf, sup;
		if (a < b)
              {
               inf = a;
               sup = b;
              }        
              else
              {
                inf =b;
                sup =a;
              }
              int max_d = 0, i=0;
           /*   for (i = inf; i <= sup; i++) {
                  int d = dist(i);
                  if (d > max_d)
                    max_d = d;
              }
             */
              printf("%d %d %d\n", a, b, max_d);
            };


    return 0;
}
