#include <iostream>


using namespace std;


int main(void)
{

 int full;

 while( cin >> full )
	{
	
	int total = 0;
	int empty = 0;
	int nbottles = full;
	do
		{
			total += full;
			full = nbottles/3;
			empty = nbottles%3;		
			nbottles = full + empty;
		}
	while(nbottles >= 3);

	total += full;

	if (nbottles == 2) // can lend one bottle and give it back later
		{
		total++;
		}

	cout << total << endl;
	}	
 

return 0;

}
