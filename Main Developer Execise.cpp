#include <iostream>
using namespace std;

class  clsEmployee
{
private:

	short _ID;
	string _FirstName;
	string _LastName;
	string _Title;
	string _Email;
	string _Phone;
	float _Salary;
	string _Department;

public:

	clsEmployee(short ID, string FirstName, string LastName, string Title, string Email, string Phone, float Salary, string Department)
	{
		_ID = ID;
		_FirstName = FirstName;
		_LastName = LastName;
		_Title = Title;
		_Email = Email;
		_Phone = Phone;
		_Salary = Salary;
		_Department = Department;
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
		return GetFirstName() + " " + GetLastName();
	}

	void SetTitle(string Title)
	{
		_Title = Title;
	}

	string GetTitle()
	{
		return _Title;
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

	void SetSalary(float Salary)
	{
		_Salary = Salary;
	}

	float GetSalary()
	{
		return _Salary;
	}

	void SetDepartment(string Department)
	{
		_Department = Department;
	}

	string GetDepartment()
	{
		return _Department;
	}


	void SendEmail(string Subject, string Body)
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



	void Print()
	{
		cout << "Info : " << endl;

		cout << "____________________" << endl;
		cout << "ID         : " << GetID() << endl;
		cout << "First Name : " << GetFirstName() << endl;
		cout << "Last Name  : " << GetLastName() << endl;
		cout << "Full Name  : " << FullName() << endl;
		cout << "Email      : " << GetEmail() << endl;
		cout << "Phone      : " << GetPhone() << endl;
		cout << "Title      : " << GetTitle() << endl;
		cout << "Salary     : " << GetSalary() << endl;
		cout << "Department : " << GetDepartment() << endl;
	}
};

class clsDeveloper : public clsEmployee
{
private:

	string _MainProgrammingLanguage;

public:

	clsDeveloper(int ID, string FirstName, string LastName, string Title, string Email, string Phone, float Salary, string Department, string Main): clsEmployee(ID, FirstName, LastName, Title, Email, Phone, Salary, Department)
	{
		_MainProgrammingLanguage = Main;
	}

	void SetMain(string Main)
	{
		_MainProgrammingLanguage = Main;
	}

	string GetMain()
	{
		return _MainProgrammingLanguage;
	}

	void Print()
	{
		clsEmployee::Print();
		cout << "Main Developer Language : " << GetMain() << endl;
		cout << "____________________" << endl;
	}
};

int main()
{
	clsDeveloper Developer (192, "Ahmad", "Melhem", "Syria - Manbej", "asd@gmai.com", "0996123", 5000, "Siryatel - 1","C++");
	Developer.Print();

	Developer.SendEmail("Hi", "How are you ?");
	Developer.SendPhone("How are you ?");

	system("pause > 0");
	return 0;
}