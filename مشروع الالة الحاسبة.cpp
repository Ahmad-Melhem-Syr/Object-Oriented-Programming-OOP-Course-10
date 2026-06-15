#include <iostream>
using namespace std;

class clsCalculator
{
private:
	int _Result    = 0;
	int _Number = 0;
	string _string_LastOperationName = "";
public:
	void Clear()
	{
		_string_LastOperationName = " Clear ";
		_Result    = 0;
		_Number = 0;
	}
	void Add(int AddNumber)
	{
		_string_LastOperationName = " Addning ";
		_Number = AddNumber;
		_Result += _Number;
	}
	void Subtract(int SubNumber)
	{
		_string_LastOperationName = " Subtract ";
		_Number = SubNumber;
		_Result -= _Number;
	}
	void Divide(int DivNumber)
	{
		_string_LastOperationName = " Divide ";

		if (DivNumber == 0)
		{
			DivNumber = 1;
		}

			_Number = DivNumber;
			_Result / _Number;
	}
	void Multiply(int MulNumber)
	{
		_string_LastOperationName = " Multiply ";
		_Number = MulNumber;
		_Result *= _Number;
	}
	void PrintResult()
	{
		cout << "Result After " << _string_LastOperationName << _Number << " is " << _Result << endl;
	}
};

int main()
{
	clsCalculator Calclator1;

	Calclator1.Clear();
	Calclator1.PrintResult();

	Calclator1.Add(100);
	Calclator1.PrintResult();

	Calclator1.Subtract(20);
	Calclator1.PrintResult();

	Calclator1.Divide(0);
	Calclator1.PrintResult();

	Calclator1.Multiply(3);
	Calclator1.PrintResult();

	system("pause > 0");
	return 0;
}