#include <iostream>
#include <map>
#include <string>
#include <stdio.h>

using namespace std;



int main(void) {

	int n;
	string text;
	while( cin >> n >> text) {
		map<string, int> counter;
		for(int i=0; i+n<text.size();i++) {

			string word = text.substr(i,n);

			if (counter.find(word) == counter.end())
				counter[word] = 1;
			else
				counter[word]++;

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
