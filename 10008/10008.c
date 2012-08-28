#include <stdio.h>
#include <stdlib.h>


typedef struct {
	char letter;
	int occur;
} letter_counter;


letter_counter counts[26];


int compare(const void * a, const void * b) {

    if ( ((letter_counter*)a)->occur < ((letter_counter*)b)->occur)
	    return 1;
    if ( ((letter_counter*)a)->occur == ((letter_counter*)b)->occur) {
	    if ( ((letter_counter*)a)->letter < ((letter_counter*)b)->letter)
		    return -1;
	    else
		    return 1;
    }

    return -1;

}



int main(void) {

        int i;
	for (i=0; i<26;i++)
	{
		counts[i].letter = 'A' + (char) i;
		counts[i].occur = 0;
	}

 	int N;
	scanf("%d", &N);

        char c = getchar();

	while(c != EOF) {
                if (c >= 'a' && c <= 'z')
			c -= ('a' - 'A');

		if (c >= 'A' && c <= 'Z')
	       	 	counts[(int)c-'A'].occur++;
		
		c = getchar();
	}

	qsort(counts, 26, sizeof(letter_counter), compare);

	for(i=0; i<26; i++)
		if (counts[i].occur > 0)
			printf("%c %d\n", counts[i].letter, counts[i].occur);

	return 0;
}
