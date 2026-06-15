#pragma once
#pragma warning (disable 4996) 
#include <iostream>
#include <ctime>
#include <vector>
#include <string>
using namespace std;

class clsDate

{
private:

	short _Year;
	short _Month;
	short _Day;
	string _DateFormat;
	bool _IsFormatted = false;

public:

	clsDate()
	{
		time_t t = time(0);
		tm now;
		localtime_s(&now, &t);
		_Year = now.tm_year + 1900;
		_Month = now.tm_mon + 1;
		_Day = now.tm_mday;
		//	cout << now.tm_mday << "/" << now.tm_mon + 1 << "/" << now.tm_year + 1900 << "\n";
	}

	clsDate(short Day, short Month, short Year)
	{
		_Year = Year;
		_Month = Month;
		_Day = Day;
	}

	clsDate(string Day, string Month, string Year)
	{
		_Year = stoi(Year);
		_Month = stoi(Month);
		_Day = stoi(Day);
	}

	clsDate(string DateFormat)
	{
		_DateFormat = FormateDate(*this, DateFormat);
		_IsFormatted = true;
	}

	clsDate(short DateOrderInYear, short Year)
	{
		*this = GetDateFromDayOrderInYear(DateOrderInYear, Year);
	}

	void SetYear(short Year)
	{
		_Year = Year;
	}

	short GetYear()
	{
		return _Year;
	}

	void SetMonth(short Month)
	{
		_Month = Month;
	}

	short GetMonth()
	{
		return _Month;
	}

	void SetDay(short Day)
	{
		_Day = Day;
	}

	short GetDay()
	{
		return _Day;
	}

	void Set_DateFormat(string DateFormat)
	{
		_DateFormat = DateFormat;
	}

	string GetDateFormat()
	{
		return _DateFormat;
	}

	void Print()
	{
		if (_IsFormatted)

			cout << _DateFormat << endl;
		else

			cout << _Day << " / " << _Month << " / " << _Year << endl;
	}

	static bool IsLeapYear(short Year)
	{
		// if year is divisible by 4 AND not divisible by 100
			// OR if year is divisible by 400 
			// then it is a leap year 

		return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
	}

	bool IsLeapYear()
	{
		return IsLeapYear(_Year);
	}

	static short NumberOfDaysInAYear(short Year)
	{
		return IsLeapYear(Year) ? 366 : 365;
	}

	short NumberOfDaysInAYear()
	{
		return NumberOfDaysInAYear(_Year);
	}

	static short NumberOfHoursInAYear(short Year)
	{
		return NumberOfDaysInAYear(Year) * 24;
	}

	short NumberOfHoursInAYear()
	{
		return NumberOfHoursInAYear(_Year);
	}

	static int NumberOfMinutesInAYear(short Year)
	{
		return NumberOfHoursInAYear(Year) * 60;
	}

	int NumberOfMinutesInAYear()
	{
		return NumberOfMinutesInAYear(_Year);
	}

	static int NumberOfSecondsInAYear(short Year)
	{
		return NumberOfMinutesInAYear(Year) * 60;
	}

	int  NumberOfSecondsInAYear()
	{
		return NumberOfSecondsInAYear(_Year);
	}

	static short NumberOfDaysInAMonth(short Month, short Year)
	{
		if (Month < 1 || Month>12)
			return  0;
		if (Month == 2)
		{
			return  IsLeapYear(Year) ? 29 : 28;
		}

		short arr31Days[7] = { 1,3,5,7,8,10,12 };
		for (short i = 1; i <= 7; i++)
		{
			if (arr31Days[i - 1] == Month)
				return 31;
		}
		//if you reach here then its 30 days. 
		return  30;


	}

	short NumberOfDaysInAMonth()
	{
		return NumberOfDaysInAMonth(_Month, _Year);
	}

	static short NumberOfHoursInAMonth(short Month, short Year)
	{
		return NumberOfDaysInAMonth(Month, Year) * 24;
	}

	short NumberOfHoursInAMonth()
	{
		return NumberOfHoursInAMonth(_Month, _Year);
	}

	static int NumberOfMinutesInAMonth(short Month, short Year)
	{
		return NumberOfHoursInAMonth(Month, Year) * 60;
	}

	int NumberOfMinutesInAMonth()
	{
		return NumberOfMinutesInAMonth(_Month, _Year);
	}

	static int NumberOfSecondsInAMonth(short Month, short Year)
	{
		return NumberOfMinutesInAMonth(Month, Year) * 60;
	}

	int  NumberOfSecondsInAMonth()
	{
		return NumberOfSecondsInAMonth(_Month, _Year);
	}

	static short NumberOfDaysInaMonth(short Month, short Year)
	{
		if (Month < 1 || Month > 12)
			return  0;

		int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };

		return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
	}

	short NumberOfDaysInaMonth()
	{
		return NumberOfDaysInaMonth(_Month, _Year);
	}

	static short DayOfWeekOrder(short Day, short Month, short Year)
	{
		short a, y, m;

		a = (14 - Month) / 12;
		y = Year - a;
		m = Month + (12 * a) - 2;

		// Gregorian: 
		//0:sun, 1:Mon, 2:Tue...etc.  
		return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
	}

	short DayOfWeekOrder()
	{
		return DayOfWeekOrder(_Day, _Month, _Year);
	}

	static string DayShortName(short Day, short Month, short Year)
	{
		short DayOfWeekOrde = DayOfWeekOrder(Day, Month, Year);
		string arrDayNames[7] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
		return arrDayNames[DayOfWeekOrde];
	}

	string DayofShortName()
	{
		return DayShortName(_Day, _Month, _Year);
	}


	static string MonthShortName(short MonthNumber)
	{
		string Months[12] =
		{
		 "Jan", "Feb", "Mar",
		 "Apr", "May", "Jun",
		 "Jul", "Aug", "Sep",
		 "Oct", "Nov", "Dec"
		};
		return (Months[MonthNumber - 1]);
	}

	string MonthShortName()
	{
		return MonthShortName(_Month);
	}

	static void PrintMonthCalendar(short Month, short Year)
	{
		int NumberOfDays;

		// Index of the day from 0 to 6 
		int current = DayOfWeekOrder(1, Month, Year);

		NumberOfDays = NumberOfDaysInAMonth(Month, Year);

		// Print the current month name 
		printf("\n _______________%s__________________\n\n",
			MonthShortName(Month).c_str());

		// Print the columns 
		printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

		// Print appropriate spaces 
		int i;
		for (i = 0; i < current; i++)
			printf("     ");

		for (int j = 1; j <= NumberOfDays; j++)
		{
			printf("%5d", j);

			if (++i == 7)
			{
				i = 0;
				printf("\n");
			}
		}
		printf("\n ____________________________________\n");
	}

	void PrintMonthCalendar()
	{
		PrintMonthCalendar(_Month, _Year);
	}

	static void PrintYearCalendar(short Year)
	{
		printf("\n  _________________________________\n\n");
		printf("           Calendar - %d\n", Year);
		printf("  _________________________________\n");

		for (short i = 1; i <= 12; i++)
		{
			PrintMonthCalendar(i, Year);
		}
	}

	void PrintYearCalendar()
	{
		PrintYearCalendar(_Year);
	}

	static short NumberOfDaysFromTheBeginingOfTheYear(short Day, short Month, short Year)
	{
		short TotalDays = 0;

		for (int i = 1; i <= Month - 1; i++)
		{
			TotalDays += NumberOfDaysInAMonth(i, Year);
		}
		TotalDays += Day;

		return TotalDays;
	}

	short NumberOfDaysFromTheBeginingOfTheYear()
	{
		return NumberOfDaysFromTheBeginingOfTheYear(_Day, _Month, _Year);
	}


	static clsDate GetDateFromDayOrderInYear(short DateOrderInYear, short Year)
	{
		clsDate Date;

		short RemainingDays = DateOrderInYear;
		short MonthDays = 0;
		Date._Year = Year;

		Date._Month = 1;

		while (true)
		{
			MonthDays = NumberOfDaysInAMonth(Date._Month, Year);

			if (RemainingDays > MonthDays)
			{
				RemainingDays -= MonthDays;
				Date._Month++;
			}
			else
			{
				Date._Day = RemainingDays;
				break;
			}
		}
		return Date;
	}

	static void  PrintGetDateFromDayOrderInYear(short DateOrderInYear, short Year)
	{
		clsDate Date = GetDateFromDayOrderInYear(DateOrderInYear, Year);

		cout << Date._Day << " / " << Date._Month << " / " << Date._Year << endl;
	}

	static clsDate DateAddDays(short Days)
	{
		clsDate Date;
		short RemainingDays = Days + NumberOfDaysFromTheBeginingOfTheYear(Date._Day, Date._Month, Date._Year);
		short MonthDays = 0;
		Date._Month = 1;
		while (true)
		{
			MonthDays = NumberOfDaysInAMonth(Date._Month, Date._Year);
			if (RemainingDays > MonthDays)
			{
				RemainingDays -= MonthDays;
				Date._Month++;
				if (Date._Month > 12)
				{
					Date._Month = 1;
					Date._Year++;
				}
			}
			else
			{
				Date._Day = RemainingDays;
				break;
			}
		}
		return Date;
	}

	static void  PrintDateAddDays(short Days)
	{
		clsDate Date1 = DateAddDays(Days);

		cout << Date1._Day << " / " << Date1._Month << " / " << Date1._Year << endl;
	}

	static bool IsDate1BeforeDate2(clsDate Date1, clsDate Date2)
	{
		return  (Date1._Year < Date2._Year) ? true :
			((Date1._Year == Date2._Year) ?
				(Date1._Month < Date2._Month ? true :
					(Date1._Month == Date2._Month ?
						Date1._Day < Date2._Day : false))
				: false);
	}

	bool  IsDateBeforeDate2(clsDate Date2)
	{
		return IsDate1BeforeDate2(*this, Date2);
	}

	static bool IsDate1EqualDate2(clsDate Date1, clsDate Date2)
	{
		return (Date1._Year == Date2._Year) ? ((
			Date1._Month == Date2._Month) ? ((Date1._Day ==
				Date2._Day) ? true : false) : false) : false;
	}

	bool IsDateEqualDate2(clsDate Date2)
	{
		return IsDate1EqualDate2(*this, Date2);
	}

	static bool IsLastDayInMonth(clsDate Date)
	{
		return (Date._Day == NumberOfDaysInAMonth(Date._Month, Date._Year));
	}

	bool IsLastDayInMonth()
	{
		return IsLastDayInMonth(*this);
	}

	static bool IsLastMonthInYear(short Month)
	{
		return (Month == 12);
	}

	bool IsLastMonthInYear()
	{
		return IsLastMonthInYear(_Month);
	}

	static clsDate IncreaseDateByOneDay(clsDate Date)
	{
		if (IsLastDayInMonth(Date))
		{
			if (IsLastMonthInYear(Date._Month))
			{
				Date._Month = 1;
				Date._Day = 1;
				Date._Year++;
			}
			else
			{
				Date._Day = 1;
				Date._Month++;
			}
		}
		else
		{
			Date._Day++;
		}
		return Date;
	}

	clsDate IncreaseDateByOneDay()
	{
		return  IncreaseDateByOneDay(*this);
	}

	static int GetDifferenceInDays(clsDate Date1, clsDate Date2, bool IncludeEndDay = false)
	{
		int Days = 0;

		while (IsDate1BeforeDate2(Date1, Date2))
		{
			Days++;
			Date1 = IncreaseDateByOneDay(Date1);
		}
		return IncludeEndDay ? ++Days : Days;
	}

	int GetDifferenceInDays(clsDate Date2, bool IncludeEndDay = false)
	{
		return GetDifferenceInDays(*this, Date2, false);
	}

	static clsDate GetSystemDate()
	{
		clsDate Date;

		time_t t = time(0);
		tm now;
		localtime_s(&now, &t);

		Date._Year = now.tm_year + 1900;
		Date._Month = now.tm_mon + 1;
		Date._Day = now.tm_mday;

		return Date;
	}


	static int CalculateDaysDifferenceFromToday(clsDate Date1, bool IncludeEndDay = false)
	{
		clsDate Date2 = GetSystemDate();
		return  GetDifferenceInDays(Date1, Date2, IncludeEndDay);
	}

	int CalculatDaysDifferenceFromToday(bool IncludeEndDay = false)
	{
		return CalculateDaysDifferenceFromToday(*this, IncludeEndDay);
	}

	static void SwapDates(clsDate& Date1, clsDate& Date2)
	{
		clsDate TempDate;

		TempDate._Year = Date1._Year;
		TempDate._Month = Date1._Month;
		TempDate._Day = Date1._Day;

		Date1._Year = Date2._Year;
		Date1._Month = Date2._Month;
		Date1._Day = Date2._Day;

		Date2._Year = TempDate._Year;
		Date2._Month = TempDate._Month;
		Date2._Day = TempDate._Day;

	}

	static int GetDifferenceInDaysNegative(clsDate Date1, clsDate Date2, bool IncludeEndDay = false)
	{
		int Days = 0;
		short SwapFlagValue = 1;

		if (!IsDate1BeforeDate2(Date1, Date2))
		{
			SwapDates(Date1, Date2);
			SwapFlagValue = -1;
		}

		while (IsDate1BeforeDate2(Date1, Date2))
		{
			Days++;
			Date1 = IncreaseDateByOneDay(Date1);
		}
		return IncludeEndDay ? ++Days * SwapFlagValue : Days * SwapFlagValue;
	}

	int  GetDifferenceInDaysNegative(clsDate Date2, bool IncludeEndDay = false)
	{
		return GetDifferenceInDaysNegative(*this, Date2, IncludeEndDay);
	}

	static clsDate IncreaseDateByXDays(short Days, clsDate Date)
	{
		for (short i = 1; i <= Days; i++)
		{
			Date = IncreaseDateByOneDay(Date);
		}
		return Date;
	}

	clsDate IncreaseDateByXDays(short Days)
	{
		return IncreaseDateByXDays(Days, *this);
	}

	static clsDate IncreaseDateByOneWeek(clsDate Date)
	{
		for (int i = 1; i <= 7; i++)
		{
			Date = IncreaseDateByOneDay(Date);
		}
		return Date;
	}

	clsDate IncreaseDateByOneWeek()
	{
		return IncreaseDateByOneWeek(*this);
	}

	static clsDate IncreaseDateByXWeeks(short Weeks, clsDate Date)
	{
		for (short i = 1; i <= Weeks; i++)
		{
			Date = IncreaseDateByOneWeek(Date);
		}
		return Date;
	}

	clsDate IncreaseDateByXWeeks(short Weeks)
	{
		return IncreaseDateByXWeeks(Weeks, *this);
	}

	static clsDate IncreaseDateByOneMonth(clsDate Date)
	{
		if (Date._Month == 12)
		{
			Date._Month = 1;
			Date._Year++;
		}
		else
		{
			Date._Month++;
		}
		//last check day in date should not exceed max days in the current month 
	   // example if date is 31/1/2022 increasing one month should not be 	31 / 2 / 2022, it should
			// be 28/2/2022 
		short NumberOfDaysInCurrentMonth =
			NumberOfDaysInAMonth(Date._Month, Date._Year);
		if (Date._Day > NumberOfDaysInCurrentMonth)
		{
			Date._Day = NumberOfDaysInCurrentMonth;
		}
		return Date;
	}

	clsDate IncreaseDateByOneMonth()
	{
		return IncreaseDateByOneMonth(*this);
	}

	static clsDate IncreaseDateByXMonths(short Months, clsDate Date)
	{
		for (short i = 1; i <= Months; i++)
		{
			Date = IncreaseDateByOneMonth(Date);
		}
		return Date;
	}

	clsDate IncreaseDateByXMonths(short Months)
	{
		return IncreaseDateByXMonths(Months, *this);
	}

	static clsDate IncreaseDateByOneYear(clsDate Date)
	{
		Date._Year++;
		return Date;
	}

	clsDate IncreaseDateByOneYear()
	{
		return IncreaseDateByOneYear(*this);
	}

	static clsDate IncreaseDateByXYears(short Years, clsDate Date)
	{
		for (short i = 1; i <= Years; i++)
		{
			Date = IncreaseDateByOneYear(Date);
		}
		return Date;
	}

	clsDate IncreaseDateByXYears(short Years)
	{
		return IncreaseDateByXYears(Years, *this);
	}

	static clsDate IncreaseDateByXYearsFaster(short Years, clsDate Date)
	{
		Date._Year += Years;
		return Date;
	}

	clsDate IncreaseDateByXYearsFaster(short Years)
	{
		return IncreaseDateByXYearsFaster(Years, *this);
	}

	static clsDate IncreaseDateByOneDecade(clsDate Date)
	{
		//Period of 10 years 
		Date._Year += 10;
		return Date;
	}

	clsDate IncreaseDateByOneDecade()
	{
		return IncreaseDateByOneDecade(*this);
	}

	static clsDate IncreaseDateByXDecades(short Decade, clsDate Date)
	{
		for (short i = 1; i <= Decade * 10; i++)
		{
			Date = IncreaseDateByOneYear(Date);
		}
		return Date;
	}

	clsDate IncreaseDateByXDecades(short Decade)
	{
		return IncreaseDateByXDecades(Decade, *this);
	}

	static clsDate IncreaseDateByXDecadesFaster(short Decade, clsDate Date)
	{
		Date._Year += Decade * 10;
		return Date;
	}

	clsDate IncreaseDateByXDecadesFaster(short Decade)
	{
		return IncreaseDateByXDecadesFaster(Decade, *this);
	}

	static clsDate IncreaseDateByOneCentury(clsDate Date)
	{
		//Period of 100 years 
		Date._Year += 100;
		return Date;
	}

	clsDate IncreaseDateByOneCentury()
	{
		return IncreaseDateByOneCentury(*this);
	}

	static clsDate IncreaseDateByOneMillennium(clsDate Date)
	{
		//Period of 1000 years 
		Date._Year += 1000;
		return Date;
	}

	clsDate IncreaseDateByOneMillennium()
	{
		return  IncreaseDateByOneMillennium(*this);
	}

	static clsDate DecreaseDateByOneDay(clsDate Date)
	{

		if (Date._Day == 1)
		{
			if (Date._Month == 1)
			{
				Date._Month = 12;
				Date._Day = 31;
				Date._Year--;
			}
			else
			{
				Date._Month--;
				Date._Day = NumberOfDaysInAMonth(Date._Month, Date._Year);
			}
		}
		else
		{
			Date._Day--;
		}
		return Date;
	}

	clsDate DecreaseDateByOneDay()
	{
		return DecreaseDateByOneDay(*this);
	}

	static clsDate DecreaseDateByXDays(short Days, clsDate Date)
	{
		for (short i = 1; i <= Days; i++)
		{
			Date = DecreaseDateByOneDay(Date);
		}
		return Date;
	}

	clsDate DecreaseDateByXDays(short Days)
	{
		return DecreaseDateByXDays(Days, *this);
	}

	static clsDate DecreaseDateByOneWeek(clsDate Date)
	{
		for (int i = 1; i <= 7; i++)
		{
			Date = DecreaseDateByOneDay(Date);
		}
		return Date;
	}

	clsDate DecreaseDateByOneWeek()
	{
		return DecreaseDateByOneWeek(*this);
	}

	static clsDate DecreaseDateByXWeeks(short Weeks, clsDate Date)
	{
		for (short i = 1; i <= Weeks; i++)
		{
			Date = DecreaseDateByOneWeek(Date);
		}
		return Date;
	}

	clsDate DecreaseDateByXWeeks(short Weeks)
	{
		return DecreaseDateByXWeeks(Weeks, *this);
	}

	static clsDate DecreaseDateByOneMonth(clsDate Date)
	{
		if (Date._Month == 1)
		{
			Date._Month = 12;
			Date._Year--;
		}
		else
		{
			Date._Month--;
		}

		short NumberOfDaysInCurrentMonth = NumberOfDaysInAMonth(Date._Month, Date._Year);

		if (Date._Day > NumberOfDaysInCurrentMonth)
		{
			Date._Day = NumberOfDaysInCurrentMonth;
		}
		return Date;
	}

	clsDate DecreaseDateByOneMonth()
	{
		return DecreaseDateByOneMonth(*this);
	}

	static clsDate DecreaseDateByXMonths(short Months, clsDate Date)
	{
		for (short i = 1; i <= Months; i++)
		{
			Date = DecreaseDateByOneMonth(Date);
		}
		return Date;
	}

	clsDate DecreaseDateByXMonths(short Months)
	{
		return  DecreaseDateByXMonths(Months, *this);
	}

	static clsDate DecreaseDateByOneYear(clsDate Date)
	{
		Date._Year--;
		return Date;
	}

	clsDate DecreaseDateByOneYear()
	{
		return DecreaseDateByOneYear(*this);
	}

	static clsDate DecreaseDateByXYears(short Years, clsDate Date)
	{
		for (short i = 1; i <= Years; i++)
		{
			Date = DecreaseDateByOneYear(Date);
		}
		return Date;
	}

	clsDate DecreaseDateByXYears(short Years)
	{
		return DecreaseDateByXYears(Years, *this);
	}

	static clsDate DecreaseDateByXYearsFaster(short Years, clsDate Date)
	{
		Date._Year -= Years;
		return Date;
	}

	clsDate DecreaseDateByXYearsFaster(short Years)
	{
		return DecreaseDateByXYearsFaster(Years, *this);
	}

	static clsDate DecreaseDateByOneDecade(clsDate Date)
	{
		//Period of 10 years 
		Date._Year -= 10;
		return Date;
	}

	clsDate DecreaseDateByOneDecade()
	{
		return DecreaseDateByOneDecade(*this);
	}

	static clsDate DecreaseDateByXDecades(short Decade, clsDate Date)
	{
		for (short i = 1; i <= Decade * 10; i++)
		{
			Date = DecreaseDateByOneYear(Date);
		}
		return Date;
	}

	clsDate DecreaseDateByXDecades(short Decade)
	{
		return DecreaseDateByXDecades(Decade, *this);
	}

	static clsDate DecreaseDateByXDecadesFaster(short Decade, clsDate Date)
	{
		Date._Year -= Decade * 10;
		return Date;
	}

	clsDate DecreaseDateByXDecadesFaster(short Decade)
	{
		return DecreaseDateByXDecadesFaster(Decade, *this);
	}

	static clsDate DecreaseDateByOneCentury(clsDate Date)
	{
		//Period of 100 years 
		Date._Year -= 100;
		return Date;
	}

	clsDate DecreaseDateByOneCentury()
	{
		return DecreaseDateByOneCentury(*this);
	}

	static clsDate DecreaseDateByOneMillennium(clsDate Date)
	{
		//Period of 1000 years 
		Date._Year -= 1000;
		return Date;
	}

	clsDate DecreaseDateByOneMillennium()
	{
		return DecreaseDateByOneMillennium(*this);
	}

	static bool IsEndOfWeek(clsDate Date)
	{
		return DayOfWeekOrder(Date._Day, Date._Month, Date._Year) == 6;
	}

	bool IsEndOfWeek()
	{
		return IsEndOfWeek(*this);
	}

	static bool IsWeekend(clsDate Date)
	{
		// Weekends are Fri and Sat 
		short DayIndex = DayOfWeekOrder(Date._Day, Date._Month, Date._Year);
		return (DayIndex == 6 || DayIndex == 5);
	}

	bool IsWeekend()
	{
		return IsWeekend(*this);
	}

	static bool IsBusinessDay(clsDate Date)
	{
		// Weekends are Sun , Mon , Tue , Wed and Thur 

		/*
		short DayIndex = DayOfWeekOrder(Date);
		return ( DayIndex >= 0 && DayIndex <= 4 );
		*/

		return !IsWeekend(Date);
	}

	bool IsBusinessDay()
	{
		return IsBusinessDay(*this);
	}

	static short DaysUntilTheEndOfWeek(clsDate Date)
	{
		return 6 - DayOfWeekOrder(Date._Day, Date._Month, Date._Year);
	}

	short DaysUntilTheEndOfWeek()
	{
		return DaysUntilTheEndOfWeek(*this);
	}

	static short DaysUntilTheEndOfMonth(clsDate Date)
	{
		clsDate EndOfMonthDate;

		EndOfMonthDate._Day = NumberOfDaysInAMonth(Date._Month, Date._Year);;
		EndOfMonthDate._Month = Date._Month;
		EndOfMonthDate._Year = Date._Year;

		return GetDifferenceInDays(Date, EndOfMonthDate, true);
	}

	short DaysUntilTheEndOfMonth()
	{
		return DaysUntilTheEndOfMonth(*this);
	}

	static short DaysUntilTheEndOfYear(clsDate Date)
	{
		clsDate EndOfMonthDate;

		EndOfMonthDate._Day = 31;
		EndOfMonthDate._Month = 12;
		EndOfMonthDate._Year = Date._Year;

		return GetDifferenceInDays(Date, EndOfMonthDate, true);
	}

	short DaysUntilTheEndOfYear()
	{
		return DaysUntilTheEndOfYear(*this);
	}

	static short CalculateVacationDays(clsDate DateFrom, clsDate DateTo)
	{
		short DaysCount = 0;

		while (IsDate1BeforeDate2(DateFrom, DateTo))
		{
			if (IsBusinessDay(DateFrom))
				DaysCount++;
			DateFrom = IncreaseDateByOneDay(DateFrom);

		}

		return DaysCount;
	}

	short CalculateVacationDays(clsDate DateTo)
	{
		return CalculateVacationDays(*this, DateTo);
	}

	static clsDate CalculateVacationReturnDate(clsDate DateFrom, short VacationDays)
	{

		short WeekEndCounter = 0;

		//in case the data  is weekend keep adding one day util you reach business day
			//we get rid of all weekends before the first business day 
		while (IsWeekend(DateFrom))
		{
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}

		//here we increase the vacation dates to add all weekends to it. 

		for (short i = 1; i <= VacationDays + WeekEndCounter; i++)
		{

			if (IsWeekend(DateFrom))
				WeekEndCounter++;

			DateFrom = IncreaseDateByOneDay(DateFrom);
		}

		//in case the return date is week end keep adding one day util you reach business day
		while (IsWeekend(DateFrom))
		{
			DateFrom = IncreaseDateByOneDay(DateFrom);
		}

		return DateFrom;
	}

	clsDate CalculateVacationReturnDate(short VacationDays)
	{
		return CalculateVacationReturnDate(*this, VacationDays);
	}

	static bool IsDate1AfterDate2(clsDate Date1, clsDate Date2)
	{
		return (!IsDate1BeforeDate2(Date1, Date2)
			&& !IsDate1EqualDate2(Date1, Date2));
	}

	bool IsDate1AfterDate2(clsDate Date2)
	{
		return IsDate1AfterDate2(*this, Date2);
	}

	enum enDateCompare { Before = -1, Equal = 0, After = 1 };
	static enDateCompare CompareDates(clsDate Date1, clsDate Date2)
	{
		if (IsDate1BeforeDate2(Date1, Date2))
			return enDateCompare::Before;
		if (IsDate1EqualDate2(Date1, Date2))
			return enDateCompare::Equal;
		/* if (IsDate1AfterDate2(Date1,Date2))
		return enDateCompare::After;*/
		//this is faster 
		return enDateCompare::After;
	}

	enDateCompare CompareDates(clsDate Date2)
	{
		return CompareDates(*this, Date2);
	}

	static bool IsOverlapPeriods(clsDate StarPeriod1, clsDate EndPeriod2, clsDate StarPeriod3, clsDate EndPeriod4)
	{
		if (
			CompareDates(EndPeriod2,
				StarPeriod1) == enDateCompare::Before
			||
			CompareDates(StarPeriod3,
				EndPeriod4) == enDateCompare::After
			)
			return false;

		else
			return true;
	}

	bool IsOverlapPeriods(clsDate EndPeriod2, clsDate StarPeriod3, clsDate EndPeriod4)
	{
		return IsOverlapPeriods(*this, EndPeriod2, StarPeriod3, EndPeriod4);
	}

	static int PeriodLengthInDays(clsDate StarPeriod, clsDate EndPeriod, bool IncludeEndDate = false)
	{
		return GetDifferenceInDays(StarPeriod, EndPeriod, IncludeEndDate);
	}

	int PeriodLengthInDays(clsDate EndPeriod, bool IncludeEndDate = false)
	{
		return PeriodLengthInDays(*this, EndPeriod, IncludeEndDate);
	}

	static bool isDateInPeriod(clsDate Date, clsDate StartPeriod, clsDate EndPeriod)
	{
		return !(CompareDates(Date, StartPeriod) == enDateCompare::Before
			||
			CompareDates(Date, EndPeriod) == enDateCompare::After);
	}

	bool isDateInPeriod(clsDate StartPeriod, clsDate EndPeriod)
	{
		return isDateInPeriod(*this, StartPeriod, EndPeriod);
	}

	static bool IsValidDate(clsDate Date)
	{
		if (Date._Day < 1 || Date._Day > 31)
			return false;

		if (Date._Month < 1 || Date._Month>12)
			return false;

		if (Date._Month == 2)
		{
			if
				(IsLeapYear(Date._Year))
			{
				if (Date._Day > 29)
					return false;
			}
			else
			{
				if (Date._Day > 28)
					return false;
			}
		}

		short DaysInMonth = NumberOfDaysInAMonth(Date._Month, Date._Year);

		if (Date._Day > DaysInMonth)
			return false;

		return true;
	}

	bool IsValidDate()
	{
		return IsValidDate(*this);
	}

	static vector<string> SplitString(string S1, string Delim)
	{
		vector<string> vString;
		short pos = 0;
		string sWord; // define a string variable 

		// use find() function to get the position of the delimiters

		while ((pos = S1.find(Delim)) !=
			std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				vString.push_back(sWord);
			}
			S1.erase(0, pos + Delim.length());
		}
		if (S1 != "")
		{
			vString.push_back(S1); // it adds last word of the string. 
		}
		return vString;
	}

	// Problem #65 

	static string ReplaceWordInString(string S1, string StringToReplace, string sRepalceTo)
	{
		short pos = S1.find(StringToReplace);

		while (pos != std::string::npos)
		{
			S1 = S1.replace(pos, StringToReplace.length(), sRepalceTo);

			pos = S1.find(StringToReplace);//find next     
		}
		return S1;
	}

	static string DateToString(clsDate Date)
	{
		return  to_string(Date._Day) + "/" + to_string(Date._Month) + "/" + to_string(Date._Year);
	}

	string DateToString()
	{
		return DateToString(*this);
	}

	static clsDate StringToDate(string DateString)
	{
		clsDate Date;
		vector <string> vDate;

		vDate = SplitString(DateString, "/");

		Date._Day = stoi(vDate[0]);
		Date._Month = stoi(vDate[1]);
		Date._Year = stoi(vDate[2]);

		return Date;
	}

	// Problem #65 

	static string FormateDate(clsDate Date, string DateFormat = "dd/mm/yyyy")
	{
		string FormattedDateString = "";

		FormattedDateString = ReplaceWordInString(DateFormat, "dd",
			to_string(Date._Day));
		FormattedDateString = ReplaceWordInString(FormattedDateString, "mm",
			to_string(Date._Month));
		FormattedDateString = ReplaceWordInString(FormattedDateString, "yyyy",
			to_string(Date._Year));

		return  FormattedDateString;
	}

	string FormateDate(string DateFormat = "dd/mm/yyyy")
	{
		return FormateDate(*this, DateFormat);
	}



	/*
 static int CountOverlapDays(clsDate Period1, clsDate Period2)
{
	int Period1Length = PeriodLengthInDays(Period1, true);
	int Period2Length = PeriodLengthInDays(Period2, true);
	int OverlapDays = 0;

	if (!IsOverlapPeriods(Period1, Period2))
		return 0;

	if (Period1Length < Period2Length)
	{
		while (IsDate1BeforeDate2(Period1.StartDate, Period1.EndDate))
		{
			if (isDateInPeriod(Period1.StartDate, Period2))
				OverlapDays++;

			Period1.StartDate = IncreaseDateByOneDay(Period1.StartDate);
		}
	}
	else
	{
		while (IsDate1BeforeDate2(Period2.StartDate, Period2.EndDate))
		{
			if (isDateInPeriod(Period2.StartDate, Period1))
				OverlapDays++;

			Period2.StartDate = IncreaseDateByOneDay(Period2.StartDate);
		}
	}
	return OverlapDays;
}
*/
};



