#include <stdio.h>
#include <string.h>

char digits[10][5][3] = { {	{' ','-',' '},
				{'|',' ','|'},
				{' ',' ',' '},
				{'|',' ','|'},
				{' ','-',' '} },
			{	{' ',' ',' '},
				{' ',' ','|'},
				{' ',' ',' '},
				{' ',' ','|'},
				{' ',' ',' '} },
			{	{' ','-',' '},
				{' ',' ','|'},
				{' ','-',' '},
				{'|',' ',' '},
				{' ','-',' '} },
			{	{' ','-',' '},
				{' ',' ','|'},
				{' ','-',' '},
				{' ',' ','|'},
				{' ','-',' '} },
			{	{' ',' ',' '},
				{'|',' ','|'},
				{' ','-',' '},
				{' ',' ','|'},
				{' ',' ',' '} },
			{	{' ','-',' '},
				{'|',' ',' '},
				{' ','-',' '},
				{' ',' ','|'},
				{' ','-',' '} },
			{	{' ','-',' '},
				{'|',' ',' '},
				{' ','-',' '},
				{'|',' ','|'},
				{' ','-',' '} },
			{	{' ','-',' '},
				{' ',' ','|'},
				{' ',' ',' '},
				{' ',' ','|'},
				{' ',' ',' '} },
			{	{' ','-',' '},
				{'|',' ','|'},
				{' ','-',' '},
				{'|',' ','|'},
				{' ','-',' '} },
			{	{' ','-',' '},
				{'|',' ','|'},
				{' ','-',' '},
				{' ',' ','|'},
				{' ','-',' '} },
};

void print_bignum(char *N, int len, int scale) {

	int row;
	for(row=0;row<2*scale+3;row++)
		{
		int col,i;
		for(i=0; i<len; i++) {
			int dig  = N[i]-'0';
			for(col=0; col<scale+2; col++) {
				int pcol=1, prow=1;
				if(col==0) pcol = 0;
					else if(col==scale+1) pcol = 2;
				
				if(row==0) prow=0;
				else if(row>0 && row<scale+1) prow=1;
				else if(row==scale+1) prow=2;
				else if(row>scale+1 && row<2*scale+2) prow=3;
				else if(row==2*scale+2) prow=4;
								

				putchar(digits[dig][prow][pcol]);			
			}
		if (i<len-1)
			putchar(' ');
		}
		putchar('\n');
	}



}


int main(void) {

	int s;
	char n[30];
	while(scanf("%d %s\n", &s, n) == 2) {
		if (s==0) break;

		print_bignum(n, strlen(n), s);	
			
		putchar('\n');

	}


	return 0;
}
