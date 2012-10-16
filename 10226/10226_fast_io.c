#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <unistd.h>

#define M 35000000

char buffer[M+1], *inbuffer;


typedef struct _trie{
	struct _trie * next[95];
	int count;
    int first;
    int last;
} trie;

int ntrees;


trie * new_trie() {
	trie * t = (trie *) malloc(sizeof(trie));	
	t->count = 0;
    t->first = 95;
    t->last = -1;
	memset(t->next, 0, 95*sizeof(trie*));	

	return t;
}

/*
int insert(trie * t, const char * s, int n) {

    while(n-- > 0) 
    {
        int index = (int) (*s - ' ' );
        if (!t->next[index]) {
            t->next[index] = new_trie();
            if (index < t->first)
                t->first=index;
            if (index > t->last)
                t->last=index;
        }
        t = t->next[index];
        s++;
    }
    return (++t->count);
}
  */


int insert_io(trie * t) {

    char c = *(inbuffer++);
    if (c=='\n' || c==0) return 0;
    while(c!= '\n') 
    {
        int index = (int) (c - ' ' );
        if (!t->next[index]) {
            t->next[index] = new_trie();
            if (index < t->first)
                t->first=index;
            if (index > t->last)
                t->last=index;
        }
        t = t->next[index];
        c = *(inbuffer++);
    }
    return (++t->count);
}


void clean(trie * t) {

    if (!t) return;
    int i;
    for (i=t->first; i<=t->last; i++)
        clean(t->next[i]);
    free(t);	
}

void print_sorted(trie *t, char * prefix, int depth) {

    if (t->count > 0) {
        prefix[depth] = '\0';
        printf("%s %.4lf\n", prefix, 100.0*t->count/ntrees);
    }

    int i;
    for (i = t->first; i <= t->last; i++) {
        if (t->next[i]) {
            prefix[depth] = ' '+i;
            print_sorted(t->next[i], prefix, depth+1);
        }

    }   
    
    
}


int main(void) {

	int n;
	char line[40];

	int bytes = read(0, buffer, M);
    	buffer[bytes] = 0;
        
	int incr;
	sscanf(buffer, "%d\n%n",&n, &incr);
	inbuffer = buffer+incr;

	int i;
	for (i = 0; i < n; i++) {
		if (i>0) {
			putchar('\n');
		}
		ntrees = 0;
		trie * t =  new_trie();
		/*    while(fgets(line, 40, stdin) && line[0]!='\n')
		      {
		      insert(t, line, strlen(line)-1);
		      ntrees++;
		      }
		      */

		while(insert_io(t)){
			ntrees++;
		}


		print_sorted(t, line, 0);
		/* 	clean(t); */  /* faster but dirty if we don't clean the previous tree */

	}

	return 0;
}
