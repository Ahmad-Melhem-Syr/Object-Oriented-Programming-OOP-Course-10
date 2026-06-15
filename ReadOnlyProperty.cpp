#include <iostream>
using namespace std;

class clsPerson
{
private:

	int _ID = 192;
	
public:

	int GetID()
	{
		return  _ID;
	}
};

int main()
{
	clsPerson Person;

	cout << Person.GetID() << endl;

}