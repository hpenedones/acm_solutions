#include <iostream>
#include <map>
#include <list>

using namespace std;


int main(void) {

          int a;
          map<int, int> counters;
	  list<int> numbers;

	  while( cin >> a) {

                  counters[a]++;

                  if(counters[a] == 1)
			  numbers.push_back(a);
	  }

          for(list<int>::iterator it= numbers.begin(); it!=numbers.end(); it++)
		  cout << *it << " " << counters[*it] << endl;

 return 0;
}

