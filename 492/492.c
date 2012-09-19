#include <stdio.h>
#include <ctype.h>



int isvowel(char c) {
        c = tolower(c);
	if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u')
		return 1;
	return 0;

}

int main(void) {

	
        char c=getchar();
	int in_word=0, just_finished=0;
	char start_consonant=0;
	while(c!= EOF) {

                if(isalpha(c))
			in_word += 1;
		else {
		    if (in_word) 
			    just_finished = 1;
		    in_word = 0;
		}

                if (just_finished) {

			if (start_consonant)
				putchar(start_consonant);
			putchar('a');
			putchar('y');
                        just_finished = 0;
                    	start_consonant = 0;
		}
                if(in_word == 1 && isalpha(c) && !isvowel(c) ) {
                    start_consonant = c;
		}
		else
			putchar(c);


            c=getchar();
	}


	return 0;
}
