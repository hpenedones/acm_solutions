#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;


class BigInt
{
	public:

        BigInt(int);
	BigInt(const BigInt& n);

	BigInt operator+ (const BigInt& n);
        BigInt& operator= (const BigInt& n);

	void print(ostream& os = cout) const;

	private:

	BigInt();
	vector<int> digits;
        int sign;
};


BigInt::BigInt(): sign(1)
{
}


BigInt::BigInt(int n)
{
	sign = 1;
    if (n == 0)
    {
	    digits.push_back(0);
	    return;
    }
    if(n < 0)
    {
	    sign = -1;
	    n = -n;
    }
    while(n > 0)
    {
     	digits.push_back(n % 10);
	n /= 10;
    }
}

BigInt::BigInt(const BigInt& n): digits(n.digits), sign(n.sign)
{

}

BigInt& BigInt::operator= (const BigInt& other)
{
    sign = other.sign;
    digits = other.digits;
}

void BigInt::print(ostream& os) const 
{
       	if (sign < 0)
		os << "-";
	for(vector<int>::const_reverse_iterator it = digits.rbegin(); it != digits.rend(); it++)
		os << *it;

}

BigInt BigInt::operator+ (const BigInt& other)
{
 	BigInt result;

	// ignoring signs for now...
	int i=0, carry = 0;
	int max_dig = max(digits.size(), other.digits.size());

	while(i < max_dig || carry>0) {
		
                int sum = carry;
		if(i < digits.size())
			sum += digits[i];
		if(i < other.digits.size())
			sum += other.digits[i];
		result.digits.push_back(sum % 10);
		carry = sum / 10;
		i++;
	}
	return result;

}


ostream& operator<< (ostream& os, const BigInt& n)
{
	n.print(os);
	return os;
}


int main(int argc, const char *argv[])
{
	
	vector<BigInt> fibo;
	fibo.push_back(BigInt(1));
	fibo.push_back(BigInt(2));

	for (int i = 2; i <= 1000; i++) {
		fibo.push_back(fibo[i-2] + fibo[i-1]);
	}


	int n;
        while(cin >> n)
	{
         cout << fibo[n] << endl;
	}


	return 0;
}
