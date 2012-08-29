#include <iostream>
#include <algorithm>
#include <string.h>

using namespace std;



int main(void) {

	char word[51];

	cin >> word;
	while (word[0]!='#') {
		
		if (next_permutation(word, word+strlen(word)))
			cout << word << endl;
		else
			cout << "No Successor" << endl;		
	
	cin >> word;

	}
	

 return 0;
}
