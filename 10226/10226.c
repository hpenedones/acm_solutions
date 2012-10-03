#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct _trie{
	struct _trie * next[53];
	int count;
} trie;


trie * new_trie() {
	trie * t = (trie *) malloc(sizeof(trie));	
	t->count = 0;
	memset(t->next, 0, 53*sizeof(trie*));	

	return t;
}

int insert(trie * t, const char * s, int n) {

	if (n == 0) {
		return (++t->count);
	}
    int index = (*s == ' ' ) ? 0 : 1 + ( *s <= 'Z' ? (int) (*s - 'A') : (int) 26 + (*s - 'a'));
	if (!t->next[index]) {
		t->next[index] = new_trie();
		}
	return insert(t->next[index], ++s, n-1);
}

void clean(trie * t) {

	if (!t) return;
	int i;
	for (i=0; i<53; i++)
		clean(t->next[i]);
	free(t);	
}

void print_sorted(trie *t, char * prefix, int depth, int total) {
 
    if (t->count > 0) {
        prefix[depth] = '\0';
        printf("%s %.4lf\n", prefix, 100.0*t->count/total);
    }

    if (t->next[0]) {
            prefix[depth] = ' ';
            print_sorted(t->next[0], prefix, depth+1, total);
        }
    int i;
    for (i = 0; i < 26; i++) {
        if (t->next[i+1]) {
            prefix[depth] = 'A'+i;
            print_sorted(t->next[i+1], prefix, depth+1, total);
        }
        if (t->next[1+i+26]) {
            prefix[depth] = 'a'+i;
            print_sorted(t->next[1+i+26], prefix, depth+1, total);
        }

    }   
    
    
}


int main(void) {

	int n;
	char line[40];
    scanf("%d\n",&n);

    int i;
	for (i = 0; i < n; i++) {
        if (i>0)
            putchar('\n');
	    
        int ntrees = 0;
        trie * t =  new_trie();
        while(fgets(line, 40, stdin) && line[0]!='\n')
        {
            insert(t, line, strlen(line)-1);
            ntrees++;
        }
        print_sorted(t, line, 0, ntrees);
		clean(t);

	}

	return 0;
}
