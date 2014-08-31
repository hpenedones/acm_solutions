#include <iostream>

using namespace std;


int ticks_diff(int a, int b, bool clockwise)
{
	bool first_is_smaller = (a < b) ? true : false;

	if (first_is_smaller)
		{
			if (clockwise)
				return b-a;
			return a + (40-b);
		}
	
	if (clockwise)
		return (40-a) + b;

	return a-b;
}

int main(void)
{
	int init, a, b, c;

	while(cin >> init >> a >> b >> c && !(init == 0 && a == 0 && b == 0 && c == 0))
	{
		int degrees = 0;

		degrees += 360*2;
		degrees += ticks_diff(init, a, false)*9;
		degrees += 360;
		degrees += ticks_diff(a, b, true)*9;
		degrees += ticks_diff(b, c, false)*9;

		cout << degrees << endl;		
	}

return 0;
}
