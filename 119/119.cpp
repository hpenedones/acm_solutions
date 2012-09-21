#include <stdio.h>
#include <iostream>
#include <map>
#include <list>

using namespace std;


int main(void) {

	int N, counter=0;
	while(scanf("%d", &N)==1) {
		counter++;
		if (counter > 1)
			cout << endl;

		map<string, int> gave, received;
		list<string> names;

		for(int i=0; i<N; i++)	
		{	
			string name;
			cin >> name;
			names.push_back(name);
			received[name] = 0;	
			gave[name] =0;
		}
		for(int i=0;i<N;i++) {
			string name;	
			cin >> name;
			int budget, friends;
			cin >> budget >> friends;
			if (friends > 0) {
				received[name] += budget % friends;
				gave[name] = budget; // - (budget%friends);
				for(int k=0; k<friends; k++)
				{
					cin >> name;
					received[name] += (budget/friends);
				}	
			}		
		}

		for(list<string>::iterator it = names.begin(); it!=names.end(); it++)
		{
			cout << *it << " " << received[*it]-gave[*it] << endl;
		}	
	}

	return 0;
}
