#include <stdio.h>



int main(void) {

	char c = getchar();

	int wc = 0;
        int onword = 0;
	
	while( c != EOF) {
		if (c == '\n')  {
                        printf("%d\n", wc);
                        wc = 0;
			onword = 0;
		}
		else if (( c >= 'a' && c <= 'z') || (c >= 'A' && c<='Z')) {
			if (!onword) {
                        	onword = 1;
				wc +=1;
				}
			}
		else {
		 onword=0;
                 	
		}

           c = getchar();
	}

          return 0;
}
