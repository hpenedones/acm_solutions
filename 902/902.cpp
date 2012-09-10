#include <iostream>
#include <map>
#include <string>
#include <stdio.h>

using namespace std;



int main(void) {

	int n;

	while(scanf("%d ", &n) == 1) {
		map<string, int> counter;
		string word;
		char c = getchar();
		while(c!='\n') {

			if (word.size() < n) 
				word += c;
			else {
				word = word.substr(1,n) + c;

				if (counter.find(word) == counter.end())
					counter[word] = 1;
				else
					counter[word]++;
			}
			c = getchar();
		}
		int max =0;
		string pass;			
		for(map<string, int>::iterator it=counter.begin(); it != counter.end(); it++ )
			if (it->second > max)
				{
				max = it->second;
				pass = it->first;
				}
		cout << pass << endl;	



	}

	return 0;
}
