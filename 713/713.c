#include <stdio.h>


void sum(char* a, char* b, char *s) {

	int carry = 0;

	while(*a && *b) {

               *s = (*a - '0' + *b - '0' + carry) % 10 + '0';
	       carry = (*a - '0' + *b - '0' + carry) / 10;
	       a++; b++; s++;
	}
        char * c = *a ? a : b;

	while(*c) {
                *s = (*c - '0' + carry)%10 + '0';
		carry = (*c - '0' + carry)/10; 
                c++; s++;
	}

	if (carry)
	{
		*s = carry + '0';
		s++;
	}
	*s = 0;


}

void printsnotrailzeros(char *s) {

	while(*s == '0') s++;
	while(*s) putchar(*s++);
	putchar('\n');

}

int main(void) {

  	int N;
	scanf("%d", &N);
	char a[201], b[201], s[202];
	while(scanf("%s %s", a, b) == 2) {

                sum(a,b, s);
                printsnotrailzeros(s);

	}

	return 0;
}

