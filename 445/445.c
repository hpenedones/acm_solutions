#include <stdio.h>



int main(void) {

	char c = getchar();

	while(c!=EOF) {

		int n=0;
		while(c>='0' && c<='9')
			{
			n += (c-'0');
			c=getchar();
			}	
		if (c=='!' || c=='\n')
			putchar('\n');
		while(n--){
			if (c=='b')
				putchar(' ');
			else
				putchar(c);
		}
		c=getchar();
	}

	return 0;
}
