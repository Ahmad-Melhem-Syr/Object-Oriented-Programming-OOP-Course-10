#include <iostream>
using namespace std;

class clsPerson
{
private:

	string _FirstName;
	string _LastName;

public:

	clsPerson(string FirstName,string LastName)
	{
		_FirstName = FirstName;
		_LastName  = LastName;
	}

	clsPerson(clsPerson &Person2)
	{
		_FirstName = Person2.GetFirstName();
		_LastName  = Person2.GetLastName();
	}

	void SetFirstName(string FirstName)
	{
		_FirstName = FirstName;
	}

	string GetFirstName()
	{
		return _FirstName;
	}

	void SetLastName(string LastName)
	{
		_LastName = LastName;
	}

	string GetLastName()
	{
		return _LastName;
	}

	string FullName()
	{
		return GetFirstName() + " " + GetLastName();
	}

	//__declspec(property(get = FullName)) string FullName;
};

int main()
{
	clsPerson Person("Ahmad","Melhem");
	clsPerson Person2("Mohammed", "Ali");
	Person2 = Person;
	cout << Person.FullName() << endl;
	cout << Person2.FullName() << endl;
	system("pause>0");
}