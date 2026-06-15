#include <iostream>
using namespace std;

class clsPerson
{
private:

	string _FirstName;
	string _LastName;

public:

	void SetFirstName(string FirstName)
	{
		_FirstName = FirstName;
	}

	void SetLastName(string LastName)
	{
		_LastName = LastName;
	}

	string GetFirstName()
	{
		return _FirstName;
	}

	string GetLastName()
	{
		return  _LastName;
	}

	string FullName()
	{
		return _FirstName + " " + _LastName;
	}
};

int main()
{
	clsPerson Person;

	Person.SetFirstName("Ahmad");
	Person.SetLastName("Melhem");

	cout << Person.GetFirstName() << endl;
	cout << Person.GetLastName() << endl;

	cout << Person.FullName() << endl;
}