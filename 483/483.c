#include <stdio.h>

char word[10000];


int main(void) {

        char c =getchar();
        int onword = 0, i=0;
	while(c != EOF) {

                if(c == ' ' || c == '\t' || c == '\n')
		{
			if (onword) {
                              while(i>0)
				      putchar(word[--i]);
			}
			onword = 0;
			i = 0;
			putchar(c);

		}
		else
		{
                 onword = 1;
		 word[i++] = c;
		}

		c  = getchar();

	}



	return 0;
}
