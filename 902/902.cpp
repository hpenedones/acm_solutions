#include <iostream>
#include <map>
#include <string>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

using namespace std;


typedef struct _trie{
	_trie * next[26];
	int count;
} trie;


trie * new_trie() {
	trie * t = (trie *) malloc(sizeof(trie));	
	t->count = 0;
	memset(t->next, 0, 26*sizeof(trie*));	

	return t;
}

int insert(trie * t, const char * s) {

	if (*s == '\0') {
		return (++t->count);
	}
	int index = (int) (*s - 'a');
	if (!t->next[index]) {
		t->next[index] = new_trie();
		}
	return insert(t->next[index], ++s);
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
	string text;
	while( cin >> n >> text) {
		trie * t =  new_trie();
		int max =0;
		string pass;			
		for(int i=0; i+n<text.size();i++) {

			string word = text.substr(i,n);
			int counter = insert(t, word.c_str());
			
			if (counter > max)
			{
				max = counter;
				pass = text.substr(i,n);
			}

		}
		cout << pass << endl;	

		clean(t);

	}

	return 0;
}
