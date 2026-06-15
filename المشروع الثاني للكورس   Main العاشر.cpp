#include <iostream>
#include "clsDate.h"
using namespace std;

int main()
{
    clsDate Date;
    Date.Print();

    clsDate Date2(2, 8, 2022);
    Date2.Print();

    clsDate Date3("1", "2", "2022");
    Date3.Print();

    clsDate Date4("1 / 5 / 2022");
    Date4.Print();

    clsDate Date5(250,2022);
    Date5.Print();

    cout << "\nIs Leap Year (Object)                           : " << Date.IsLeapYear() << endl;
    cout << "\nIs Leap Year (Static)                           : " << clsDate::IsLeapYear(2022) << endl;

    cout << "\nNumber of Days in Year (Object)                 : " << Date.NumberOfDaysInAYear() << endl;
    cout << "\nNumber of Days in Year (Static)                 : " << clsDate::NumberOfDaysInAYear(2022) << endl;

    cout << "\nNumber of Hours in Year (Object)                : " << Date.NumberOfHoursInAYear() << endl;
    cout << "\nNumber of Hours in Year (Static)                : " << clsDate::NumberOfHoursInAYear(2022) << endl;

    cout << "\nNumber of Minutes in Year (Object)              : " << Date.NumberOfMinutesInAYear() << endl;
    cout << "\nNumber of Minutes in Year (Static)              : " << clsDate::NumberOfMinutesInAYear(2022) << endl;

    cout << "\nNumber of Seconds in Year (Object)              : " << Date.NumberOfSecondsInAYear() << endl;
    cout << "\nNumber of Seconds in Year (Static)              : " << clsDate::NumberOfSecondsInAYear(2022) << endl;

    cout << "\nNumber of Days in Month (Object)                : " << Date.NumberOfDaysInAMonth() << endl;
    cout << "\nNumber of Days in Month (Static)                : " << clsDate::NumberOfDaysInAMonth(5, 2022) << endl;

    cout << "\nNumber of Hours in Month (Object)               : " << Date.NumberOfHoursInAMonth() << endl;
    cout << "\nNumber of Hours in Month (Static)               : " << clsDate::NumberOfHoursInAMonth(5, 2022) << endl;

    cout << "\nNumber of Minutes in Month (Object)             : " << Date.NumberOfMinutesInAMonth() << endl;
    cout << "\nNumber of Minutes in Month (Static)             : " << clsDate::NumberOfMinutesInAMonth(5, 2022) << endl;

    cout << "\nNumber of Seconds in Month (Object)             : " << Date.NumberOfSecondsInAMonth() << endl;
    cout << "\nNumber of Seconds in Month (Static)             : " << clsDate::NumberOfSecondsInAMonth(5, 2022) << endl;

    cout << "\nNumber of Days in a Month (Object)              : " << Date.NumberOfDaysInaMonth() << endl;
    cout << "\nNumber of Days in a Month (Static)              : " << clsDate::NumberOfDaysInaMonth(5, 2022) << endl;

    cout << "\nDay of Week Order (Object)                      : " << Date.DayOfWeekOrder() << endl;
    cout << "\nDay of Week Order (Static)                      : " << clsDate::DayOfWeekOrder(5, 5, 2022) << endl;

    cout << "\nDay Short Name (Object)                         : " << Date.DayofShortName() << endl;
    cout << "\nDay Short Name (Static)                         : " << clsDate::DayShortName(5, 5, 2022) << endl;

    cout << "\nMonth Short Name (Object)                       : " << Date.MonthShortName() << endl;
    cout << "\nMonth Short Name (Static)                       : " << clsDate::MonthShortName(5) << endl;

    cout << "\nNumber of Days From Beginning of Year (Object)  : " << Date.NumberOfDaysFromTheBeginingOfTheYear() << endl;
    cout << "\nNumber of Days From Beginning of Year (Static)  : " << clsDate::NumberOfDaysFromTheBeginingOfTheYear(5, 5, 2022) << endl;

    cout << "\nGet Date From Day Order in Year (Object)        : ";
    Date.GetDateFromDayOrderInYear(74, 2022).Print();

    cout << "\nPrint Date From Day Order in Year (Object)      : ";
    Date.PrintGetDateFromDayOrderInYear(74, 2022);

    cout << "\nPrint Date From Day Order in Year (Static)      : ";
    clsDate::PrintGetDateFromDayOrderInYear(74, 2022);

    cout << "\nPrint Date After Adding 365 Days (Object)       : ";
    Date.PrintDateAddDays(365);

    cout << "\nPrint Date After Adding 365 Days (Static)       : ";
    clsDate::PrintDateAddDays(365);

    cout << "\nIs Date Before Another (Object)                 : " << Date.IsDateBeforeDate2(Date) << endl;
    cout << "\nIs Date Before Another (Static)                 : " << clsDate::IsDate1BeforeDate2(Date, Date) << endl;

    cout << "\nIs Date Equal Another (Object)                  : " << Date.IsDateEqualDate2(Date) << endl;
    cout << "\nIs Date Equal Another (Static)                  : " << clsDate::IsDate1EqualDate2(Date, Date) << endl;

    cout << "\nIs Last Day in Month (Object)                   : " << Date.IsLastDayInMonth() << endl;
    cout << "\nIs Last Day in Month (Static)                   : " << clsDate::IsLastDayInMonth(Date) << endl;

    cout << "\nIs Last Month in Year (Object)                  : " << Date.IsLastMonthInYear() << endl;
    cout << "\nIs Last Month in Year (Static)                  : " << clsDate::IsLastMonthInYear(12) << endl;

    cout << "\nIncrease Date by One Day (Object)               : ";
    Date.IncreaseDateByOneDay().Print();

    cout << "\nIncrease Date by One Day (Static)               : ";
    clsDate::IncreaseDateByOneDay(Date).Print();

    cout << "\nDifference in Days (Object)                     : " << Date.GetDifferenceInDays(Date) << endl;
    cout << "\nDifference in Days (Static)                     : " << clsDate::GetDifferenceInDays(Date, Date) << endl;

    cout << "\nDays Difference from Today (Object)             : " << Date.CalculatDaysDifferenceFromToday() << endl;
    cout << "\nDays Difference from Today (Static)             : " << clsDate::CalculateDaysDifferenceFromToday(Date) << endl;

    cout << "\nDifference in Days (Allow Negative) (Object)    : " << Date.GetDifferenceInDaysNegative(Date, true) << endl;
    cout << "\nDifference in Days (Allow Negative) (Static)    : " << clsDate::GetDifferenceInDaysNegative(Date, Date) << endl;

    cout << "\nIncrease Date by X Days (Object)                : ";
    Date.IncreaseDateByXDays(10).Print();

    cout << "\nIncrease Date by X Days (Static)                : ";
    clsDate::IncreaseDateByXDays(10, Date).Print();

    cout << "\nIncrease Date by One Week (Object)              : ";
    Date.IncreaseDateByOneWeek().Print();

    cout << "\nIncrease Date by One Week (Static)              : ";
    clsDate::IncreaseDateByOneWeek(Date).Print();

    cout << "\nIncrease Date by X Weeks (Object)               : ";
    Date.IncreaseDateByXWeeks(10).Print();

    cout << "\nIncrease Date by X Weeks (Static)               : ";
    clsDate::IncreaseDateByXWeeks(10, Date).Print();

    cout << "\nIncrease Date by One Month (Object)             : ";
    Date.IncreaseDateByOneMonth().Print();

    cout << "\nIncrease Date by One Month (Static)             : ";
    clsDate::IncreaseDateByOneMonth(Date).Print();

    cout << "\nIncrease Date by X Months (Object)              : ";
    Date.IncreaseDateByXMonths(10).Print();

    cout << "\nIncrease Date by X Months (Static)              : ";
    clsDate::IncreaseDateByXMonths(10, Date).Print();

    cout << "\nIncrease Date by One Year (Object)              : ";
    Date.IncreaseDateByOneYear().Print();

    cout << "\nIncrease Date by One Year (Static)              : ";
    clsDate::IncreaseDateByOneYear(Date).Print();

    cout << "\nIncrease Date by X Years (Object)               : ";
    Date.IncreaseDateByXYears(10).Print();

    cout << "\nIncrease Date by X Years (Static)               : ";
    clsDate::IncreaseDateByXYears(10, Date).Print();

    cout << "\nIncrease Date by X Years (Faster) (Object)      : ";
    Date.IncreaseDateByXYearsFaster(10).Print();

    cout << "\nIncrease Date by X Years (Faster) (Static)      : ";
    clsDate::IncreaseDateByXYearsFaster(10, Date).Print();

    cout << "\nIncrease Date by One Decade (Object)            : ";
    Date.IncreaseDateByOneDecade().Print();

    cout << "\nIncrease Date by One Decade (Static)            : ";
    clsDate::IncreaseDateByOneDecade(Date).Print();

    cout << "\nIncrease Date by X Decades (Object)             : ";
    Date.IncreaseDateByXDecades(10).Print();

    cout << "\nIncrease Date by X Decades (Static)             : ";
    clsDate::IncreaseDateByXDecades(10, Date).Print();

    cout << "\nIncrease Date by X Decades (Faster) (Object)    : ";
    Date.IncreaseDateByXDecadesFaster(10).Print();

    cout << "\nIncrease Date by X Decades (Faster) (Static)    : ";
    clsDate::IncreaseDateByXDecadesFaster(10, Date).Print();

    cout << "\nIncrease Date by One Century (Object)           : ";
    Date.IncreaseDateByOneCentury().Print();

    cout << "\nIncrease Date by One Century (Static)           : ";
    clsDate::IncreaseDateByOneCentury(Date).Print();

    cout << "\nIncrease Date by One Millennium (Object)        : ";
    Date.IncreaseDateByOneMillennium().Print();

    cout << "\nIncrease Date by One Millennium (Static)        : ";
    clsDate::IncreaseDateByOneMillennium(Date).Print();

    cout << "\nDecrease Date By One Day (Object)               : ";
    Date.DecreaseDateByOneDay().Print();

    cout << "\nDecrease Date By One Day (Static)               : ";
    clsDate::DecreaseDateByOneDay(Date).Print();

    cout << "\nDecrease Date By X Days (Object)                : ";
    Date.DecreaseDateByXDays(10).Print();

    cout << "\nDecrease Date By X Days (Static)                : ";
    clsDate::DecreaseDateByXDays(10, Date).Print();

    cout << "\nDecrease Date By One Week (Object)              : ";
    Date.DecreaseDateByOneWeek().Print();

    cout << "\nDecrease Date By One Week (Static)              : ";
    clsDate::DecreaseDateByOneWeek(Date).Print();

    cout << "\nDecrease Date By X Weeks (Object)               : ";
      Date.DecreaseDateByXWeeks(10).Print();

    cout << "\nDecrease Date By X Weeks (Static)               : ";
    clsDate::DecreaseDateByXWeeks(10, Date).Print();

    cout << "\nDecrease Date By One Month (Object)             : ";
    Date.DecreaseDateByOneMonth().Print();

    cout << "\nDecrease Date By One Month (Static)             : ";
    clsDate::DecreaseDateByOneMonth(Date).Print();

    cout << "\nDecrease Date By X Months (Object)              : ";
      Date.DecreaseDateByXMonths(10).Print();

    cout << "\nDecrease Date By X Months (Static)              : ";
    clsDate::DecreaseDateByXMonths(10, Date).Print();

    cout << "\nDecrease Date By One Year (Object)              : ";
    Date.DecreaseDateByOneYear().Print();

    cout << "\nDecrease Date By One Year (Static)              : ";
    clsDate::DecreaseDateByOneYear(Date).Print();

    cout << "\nDecrease Date By X Years (Object)               : ";
    Date.DecreaseDateByXYears(10).Print();

    cout << "\nDecrease Date By X Years (Static)               : ";
    clsDate::DecreaseDateByXYears(10, Date).Print();

    cout << "\nDecrease Date By X Years Faster (Object)        : ";
    Date.DecreaseDateByXYearsFaster(10).Print();

    cout << "\nDecrease Date By X Years Faster (Static)        : ";
    clsDate::DecreaseDateByXYearsFaster(10, Date).Print();

    cout << "\nDecrease Date By One Decade (Object)            : ";
    Date.DecreaseDateByOneDecade().Print();

    cout << "\nDecrease Date By One Decade (Static)            : ";
    clsDate::DecreaseDateByOneDecade(Date).Print();

    cout << "\nDecrease Date By X Decades (Object)             : ";
    Date.DecreaseDateByXDecades(10).Print();

    cout << "\nDecrease Date By X Decades (Static)             : ";
    clsDate::DecreaseDateByXDecades(10, Date).Print();

    cout << "\nDecrease Date By X Decades Faster (Object)      : ";
    Date.DecreaseDateByXDecadesFaster(10).Print();

    cout << "\nDecrease Date By X Decades Faster (Static)      : ";
    clsDate::DecreaseDateByXDecadesFaster(10, Date).Print();

    cout << "\nDecrease Date By One Century (Object)           : ";
    Date.DecreaseDateByOneCentury().Print();

    cout << "\nDecrease Date By One Century (Static)           : ";
    clsDate::DecreaseDateByOneCentury(Date).Print();

    cout << "\nDecrease Date By One Millennium (Object)        : ";
    Date.DecreaseDateByOneMillennium().Print();

    cout << "\nDecrease Date By One Millennium (Static)        : ";
    clsDate::DecreaseDateByOneMillennium(Date).Print();

    cout << "\nIs End Of Week (Object)                         : " << Date.IsEndOfWeek() << endl;
    cout << "\nIs End Of Week (Static)                         : " << clsDate::IsEndOfWeek(Date) << endl;

    cout << "\nIs Week end (Object)                            : " << Date.IsWeekend() << endl;
    cout << "\nIs Week end (Static)                            : " << clsDate::IsWeekend(Date) << endl;

    cout << "\nIs Business Day (Object)                        : " << Date.IsBusinessDay() << endl;
    cout << "\nIs Business Day (Static)                        : " << clsDate::IsBusinessDay(Date) << endl;

    cout << "\nDays Until The End Of Week (Object)             : " << Date.DaysUntilTheEndOfWeek() << endl;
    cout << "\nDays Until The End Of Week (Static)             : " << clsDate::DaysUntilTheEndOfWeek(Date) << endl;

    cout << "\nDays Until The End Of Month (Object)            : " << Date.DaysUntilTheEndOfMonth() << endl;
    cout << "\nDays Until The End Of Month (Static)            : " << clsDate::DaysUntilTheEndOfMonth(Date) << endl;

    cout << "\nDays Until The End Of Year (Object)             : " << Date.DaysUntilTheEndOfYear() << endl;
    cout << "\nDays Until The End Of Year (Static)             : " << clsDate::DaysUntilTheEndOfYear(Date) << endl;

    cout << "\nCalculate Vacation Days (Object)                : " << Date.CalculateVacationDays(Date) << endl;
    cout << "\nCalculate Vacation Days (Static)                : " << clsDate::CalculateVacationDays(Date, Date) << endl;


    cout << "\nCalculate Vacation Return Date (Object)         : ";
    Date.CalculateVacationReturnDate(10).Print();

    cout << "\nCalculate Vacation Return Date (Static)         : ";
    clsDate::CalculateVacationReturnDate(Date, 10).Print();

    cout << "\nIs Date1 After Date2 (Object)                   : " << Date.IsDate1AfterDate2(Date) << endl;
    cout << "\nIs Date1 After Date2 (Static)                   : " << clsDate::IsDate1AfterDate2(Date, Date) << endl;

    cout << "\nCompare Dates (Object)                          : " << Date.CompareDates(Date) << endl;
    cout << "\nCompare Dates (Static)                          : " << clsDate::CompareDates(Date, Date) << endl;

    cout << "\nIs Overlap Periods (Object)                     : " << Date.IsOverlapPeriods(Date, Date, Date, Date) << endl;
    cout << "\nIs Overlap Periods (Static)                     : " << clsDate::IsOverlapPeriods(Date, Date, Date, Date) << endl;

    cout << "\nPeriod Length In Days (Object)                  : " << Date.PeriodLengthInDays(Date) << endl;
    cout << "\nPeriod Length In Days (Static)                  : " << clsDate::PeriodLengthInDays(Date, Date) << endl;

    cout << "\nis Date In Period (Object)                      : " << Date.isDateInPeriod(Date, Date) << endl;
    cout << "\nis Date In Period (Static)                      : " << clsDate::isDateInPeriod(Date, Date, Date) << endl;

    cout << "\nIs Valid Date (Object)                          : " << Date.IsValidDate() << endl;
    cout << "\nIs Valid Date (Static)                          : " << clsDate::IsValidDate(Date) << endl;

    cout << "\nDate To String (Object)                         : " << Date.DateToString() << endl;
    cout << "\nDate To String (Static)                         : " << clsDate::DateToString(Date) << endl;

    cout << "\nFormate Date (Object)                           : " << Date.FormateDate("1 / 5 / 2022") << endl;
    cout << "\nFormate Date (Static)                           : " << clsDate::FormateDate(Date) << endl;

    cout << "\nPrint Month Calendar (Object)                   : " << endl;
    Date.PrintMonthCalendar();

    cout << "\nPrint Month Calendar (Static)                   : " << endl;
    clsDate::PrintMonthCalendar(5, 2022);

    cout << "\nPrint Year Calendar (Object)                    : ";
    Date.PrintYearCalendar();

    cout << "\nPrint Year Calendar (static)                    : ";
    clsDate::PrintYearCalendar(2025);

    system("pause > 0");
}