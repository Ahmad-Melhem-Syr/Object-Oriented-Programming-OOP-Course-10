#include <iostream>
using namespace std;

class clsInfo
{
private:

	short   _ID        = 10;
	string  _FirstName = "";
	string  _LastName  = "";
	string  _Email     = "";
	string   _Phone     = "";

public:

	clsInfo(string FirstName , string LastName , string Email , string Phone)
	{
		_FirstName = FirstName;
		_LastName = LastName;
		_Email = Email;
		_Phone = Phone;
	}

	short GetID()
	{
		return _ID;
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
		return _FirstName + " " + _LastName;
	}

	void SetEmail(string Email)
	{
		_Email = Email;
	}

	string GetEmail()
	{
		return _Email;
	}

	void SetPhone(string Phone)
	{
		_Phone = Phone;
	}

	string GetPhone()
	{
		return _Phone;
	}

	void Print()
	{
		cout << "Info : " << endl;

		cout << "____________________" << endl;
		cout << "ID         : " << _ID << endl;
		cout << "First Name : " << _FirstName << endl;
		cout << "Last Name  : " << _LastName << endl;
		cout << "Full Name  : " << FullName() << endl;
		cout << "Email      : " << _Email << endl;
		cout << "Phone      : " << _Phone << endl;
		cout << "____________________" << endl;
	}

	void Print1()
	{
		cout << "Info : " << endl;

		cout << "____________________" << endl;
		cout << "ID         : " << GetID() << endl;
		cout << "First Name : " << GetFirstName() << endl;
		cout << "Last Name  : " << GetLastName() << endl;
		cout << "Full Name  : " << FullName() << endl;
		cout << "Email      : " << GetEmail() << endl;
		cout << "Phone      : " << GetPhone() << endl;
		cout << "____________________" << endl;
	}

	void SendEmail(string Subject,string Body)
	{
		cout << "\nThe Following Message Sent Successfuly to Email : " << GetEmail() << endl;
		cout << "Subject : " << Subject << endl;
		cout << "Body    : " << Body << endl;
	}

	void SendPhone(string Subject)
	{
		cout << "\n\nThe Following SMS Sent Successfuly to Phone : " << GetPhone() << endl;
		cout << Subject << endl;
	}
};

int main()
{
	clsInfo Person("Mohammed" , "Abu Hadhoud" , "Suaa@gamil.com" , "09987");
	Person.Print1();

	Person.SendEmail("Hi","How are you ?");
	Person.SendPhone("How are you ?");
	system("pause > 0");
	return 0;
}