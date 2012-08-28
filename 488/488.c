#include <stdio.h>

char * pyrams[9] = {

"1\n",
"1\n22\n1\n",
"1\n22\n333\n22\n1\n",
"1\n22\n333\n4444\n333\n22\n1\n",
"1\n22\n333\n4444\n55555\n4444\n333\n22\n1\n",
"1\n22\n333\n4444\n55555\n666666\n55555\n4444\n333\n22\n1\n",
"1\n22\n333\n4444\n55555\n666666\n7777777\n666666\n55555\n4444\n333\n22\n1\n",
"1\n22\n333\n4444\n55555\n666666\n7777777\n88888888\n7777777\n666666\n55555\n4444\n333\n22\n1\n",
"1\n22\n333\n4444\n55555\n666666\n7777777\n88888888\n999999999\n88888888\n7777777\n666666\n55555\n4444\n333\n22\n1\n"
};


void print_pyramid(int n) {

	int i, h,j;
 	for(i=0; i<2*n-1; i++)
	{
		h=i+1;
		if (i>=n)
			h = (2*n-1 -i) ;
		for(j=0; j<h;j++)
			putchar('0'+h);
		putchar('\n');
		
	}       		

}


int main(void) {

        int n, f, a;

	scanf("%d", &n);
	while(n--) {

		scanf("%d\n%d\n", &a, &f);

		int i;
		for(i=0; i<f;i++)
		{
			/* print_pyramid(a); */
			printf("%s", pyrams[a-1]);
			if (i < f-1)
				putchar('\n');
		}
		if (n > 0)
			putchar('\n');

	}


	return 0;
}
