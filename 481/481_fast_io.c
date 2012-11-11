#include <stdio.h>
#include <unistd.h>

#define LIM 100000
#define M 2500000


char buffer[M+1], *inbuffer;
char outbuffer[M+1], *oc;


int numbers[LIM], lis[LIM], prev[LIM];


/* assumes that the next token is indeed an integer (possibly negative)
   however there might be whitespace before (even tolerates some trash...) */
int read_int(int * n) {

	int sign =1, acc=0;
	char c = *(inbuffer++);
	if (c == 0) return 0;	

	while ( c!='-' && !(c >= '0' && c <= '9'))
	{
		c = *(inbuffer++);
		if (c == 0) return 0;	
	}

	if (c == '-') {
		sign=-1;
		c = *(inbuffer++); /* assumes that after the minus sign, we will find a digit */
		/*  if (c == 0) return 0; */	
	}

	while (c >= '0' && c <= '9') {
		acc = acc * 10 + (c-'0');
		c = *(inbuffer++);
	}

	if (acc >= 0)
	{
		*n = sign*acc;
		return 1;
	}
	return 0;
}

void print_aux(int n) {

	if (n) {
		print_aux(n/10);
		*oc++ = '0' + n%10;
	}
}

void print_int(int n) {

	if (n==0) 
	{
		*oc++ = '0';
		*oc++ = '\n';
	}
	else {
		if(n < 0)
		{
			*oc++ = '-';
			n = -n;
		}
		print_aux(n);
		*oc++ = '\n';
	}

}


void print_seq(int init, int counter)
{
	if (counter > 1)
		print_seq(prev[init], counter-1);
	print_int(numbers[init]);

}


int main(void) {
	int bytes = read(0, buffer, M);
	buffer[bytes] = 0;
	inbuffer = buffer;
	oc = outbuffer;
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
	for(i=1; i<N; i++) {
		/* 
		   int a;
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

	/*    printf("%d\n-\n", k); */
	print_int(k);
	*oc++ = '-';
	*oc++ = '\n';
	print_seq(lis[k-1],k);     

	*oc++ = 0;
	bytes = write(1, outbuffer, oc-outbuffer-1);



	return 0; 
}
