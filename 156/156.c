#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

typedef struct wp{
	char word[21];
	char histo[27];
} word;

word dict[1000];
word ananagrams[1000];

static int cmp_histo (const void * a, const void * b)
{
    return strcmp ( ((word*)a)->histo, ((word *)b)->histo);
}

static int cmp_word (const void * a, const void * b)
{
    return strcmp ( ((word*)a)->word, ((word *)b)->word);
}


int is_different(int i, int j, int n) {

	if (j < 0 || j >= n) return 1;
	return cmp_histo(&dict[i], &dict[j]);

}


int main(void) {

	int i,j;
	for(i=0; i<1000;i++)
	{
         dict[i].histo[26]=0;
	 for(j=0;j<26;j++)
		 dict[i].histo[j] = '0';
	}

	int n=0;

	while(scanf("%s", dict[n].word) == 1 && !(dict[n].word[0] == '#')) {

	      int i;
	      for(i=0;dict[n].word[i];i++)
		      dict[n].histo[tolower(dict[n].word[i])-'a']++;

 	      n++;
	}

	qsort(dict, n, sizeof(word), cmp_histo);

	int counter=0;
	for(i=0; i<n;i++) {
		int is_diff = is_different(i,i-1,n) && is_different(i,i+1,n);
		if (is_diff)
			ananagrams[counter++] = dict[i];
		/* printf("%s %d\n", dict[i].word, is_diff);  */
	}

	qsort(ananagrams, counter, sizeof(word), cmp_word);
	
	for(i=0; i<counter;i++)
      		puts(ananagrams[i].word);
	return 0;
}
