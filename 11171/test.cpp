#include <iostream>


using namespace std;

class Person
{
    public:

        Person(string s = "Unnamed"): name(s)
    {
        cout << "Person constructor." << endl;
    }

        ~Person()
        {
        cout << "Person destructor." << endl;
        }
    private:

        string name;


};




int main(void)
{

    Person p;
for (int i = 0; i < 100; i++) {
}


return 0;
}
