#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct _trie{
	struct _trie * next[26];
	int count;
} trie;


trie * new_trie() {
	trie * t = (trie *) malloc(sizeof(trie));	
	t->count = 0;
	memset(t->next, 0, 26*sizeof(trie*));	

	return t;
}

int insert(trie * t, const char * s, int n) {

	if (n == 0) {
		return (++t->count);
	}
	int index = (int) (*s - 'a');
	if (!t->next[index]) {
		t->next[index] = new_trie();
		}
	return insert(t->next[index], ++s, n-1);
}

void clean(trie * t) {

	if (!t) return;
	int i;
	for (i=0; i<26; i++)
		clean(t->next[i]);
	free(t);	
}

int main(void) {

	int n;
	char text[11];
	char word[11];
	while( scanf("%d ", &n) == 1) {
		trie * t =  new_trie();
		int max = 0;
		int i=0;
		text[n] = 0;
		char c = getchar();
		while(c!='\n') {

			if(i<n) {
				text[i] = c;
				i++;
			}
			else {
				int j;
				for(j=0; j<n-1;j++)
					text[j] = text[j+1];

				text[n-1] = c;
				int counter = insert(t, text, n);

				if (counter > max)
				{
					max = counter;
					strcpy(word, text);
				}
			}

			c = getchar();

		}


		puts(word);	

		clean(t);

	}

	return 0;
}
