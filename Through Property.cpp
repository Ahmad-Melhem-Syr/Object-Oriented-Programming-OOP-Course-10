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


	__declspec(property(get = GetID)) int ID;
};

int main()
{
	clsPerson Person;

	cout << Person.GetID() << endl;

	cout << Person.ID << endl;

}