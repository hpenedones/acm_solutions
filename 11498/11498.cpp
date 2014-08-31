#include <iostream>


using namespace std;


int main(void)
{

	int K;

	cin >> K;

	while(K>0)
	{
		int x, y;

		cin >> x >> y;

		while(K--)
		{

			int x0,y0;


			cin >> x0 >> y0;

			if (x0 == x || y0 == y) 
			{
				cout << "divisa" << endl;
			}
			else
			{
				if (x0 < x)
				{
					if (y0 > y)
						cout << "NO" << endl;
					else
						cout << "SO" << endl;

				}
				else
				{
					if (y0 > y)
						cout << "NE" << endl;
					else
						cout << "SE" << endl;

				}

			}


		}
		cin >> K;
	}
	return 0;
}
