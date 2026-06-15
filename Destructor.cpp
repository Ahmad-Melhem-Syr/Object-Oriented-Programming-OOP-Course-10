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

	~clsPerson()
	{
		// Destructor
		// لا يعرف منه نسخة ثانية ولا يرسل له برامتر
	}
};

int main()
{
	clsPerson Person("Ahmad","Melhem");
	clsPerson* Person2 = new clsPerson ("A,M","AA");
	delete Person2;
	cout << Person.FullName() << endl;
	system("pause>0");
}