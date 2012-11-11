#include <stdio.h>

#define LIM 100000

int numbers[LIM], lis[LIM], prev[LIM];

int binsearch(int * a, int v, int inf, int sup) {
 
    if (sup - inf <= 1 ) {
        if (v <= numbers[a[inf]]) 
            return inf;
        else
            return sup;
    }
   
    int c =  (sup+inf)>>1;    /*sup - (sup-inf)/2; */
    if (numbers[a[c]] < v)
        return binsearch(a, v, c+1, sup);
    return binsearch(a, v, inf, c);

}

void print_seq(int init, int counter)
{
    if (counter > 1)
        print_seq(prev[init], counter-1);
    printf("%d\n", numbers[init]);

}

/* assumes that the next token is indeed an integer (possibly negative)
 however there might be whitespace before (even tolerates some trash...) */
int read_int(int * n) {

	int sign =1, acc=0;
	char c = getchar();
	if (c == EOF) return 0;	

	while ( c!='-' && !(c >= '0' && c <= '9'))
		{
		c = getchar();
		if (c == EOF) return 0;	
		}

	if (c == '-') {
		sign=-1;
		c = getchar(); /* assumes that after the minus sign, we will find a digit */
		if (c == EOF) return 0;	
	}

	while (c >= '0' && c <= '9') {
		acc = acc * 10 + (c-'0');
		c = getchar();
	}

	if (acc >= 0)
	 {
		*n = sign*acc;
		return 1;
	}
	return 0;
}

int main(void) {
/*    
    int a[10] = {1,2,5,6,8,11,21,33,45,99};
    int j;
    scanf("%d", &j);
    int i, k=binsearch(a, j, 0,10);
    for(i=0;i<10;i++) 
        {
            if (i==k)
                puts("--");
            printf("%d\n", a[i]);
        }
    return 0;
*/

    int N=0;
    while(read_int(&numbers[N]) == 1)
         N++;     
    
    if (N==0)
        {
            printf("0\n-\n");
            return 0;
        }
    
    int i, k=1;
    lis[0] = 0;
    prev[0] = 0;
    int a;
    for(i=1; i<N; i++) {
      /* 
        for(a=0;a<k;a++)
            printf(" ,%d", lis[a]);
        putchar('\n'); 
*/

        if (numbers[i] > numbers[lis[k-1]])
        {
            prev[i] = lis[k-1];
            lis[k]  = i;
            k++;
            continue;
        }

/*        int pos = binsearch(lis, numbers[i], 0, k); */
    int pos, inf=0, sup=k, v=numbers[i];
    while(sup - inf > 1) {
        int pos =  (sup+inf)>>1;    
        if (numbers[lis[pos]] < v)
            inf = pos+1;
        else
            sup = pos;
    }
    if (v <= numbers[lis[inf]]) 
           pos = inf;
    else
           pos = sup;


  /*      printf("%d %d %d\n", pos, numbers[i], numbers[lis[pos]]); */

        if (numbers[i] < numbers[lis[pos]])
            {
                if (pos>0)
                    prev[i] = lis[pos-1];
                lis[pos] = i;
            }    
  
    }
        
    printf("%d\n-\n", k);
    print_seq(lis[k-1],k);     
    

    
    
    return 0; 
}
