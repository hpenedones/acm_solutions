#include <stdio.h>


int main(void) {
 	
	char number[1002];

	while(scanf("%s", number) == 1 && !(number[0] == '0' && number[1]=='\0') ) {

		int i, acc=0;
		for(i=0; number[i]; i++)
			acc += (i%2) ? number[i]-'0' : -(number[i]-'0');
		if (acc % 11)
			printf("%s is not a multiple of 11.\n", number);
		else
			printf("%s is a multiple of 11.\n", number);


	}



	return 0;
}
