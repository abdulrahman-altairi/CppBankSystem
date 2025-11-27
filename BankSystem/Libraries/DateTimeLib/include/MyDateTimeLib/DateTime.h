// Project-OOP\Libraries\DateTimeLib\include\MyDateTimeLib\DateTime.h

#pragma once

#include <iostream>
#include <ctime>
#include <string>
#include <vector>
#include <iomanip>
#include <cctype>
#include "MyStringLib/String.h"

namespace MyDateTimeLib
{
    // Enum for date comparison
    enum enCompareDate { Before = -1, Equal = 0, After = 1 };

    class clsDateTime
    {

    private:
        short _day = 1;   // Day of month (1-31)
        short _month = 1; // Month (1-12)
        short _year = 1900; // Year
        
        short _hour = 0;
        short _minute = 0;
        short _second = 0;

        static clsDateTime _StringToDate(const std::string &date); // Convert string "DD/MM/YYYY" or "DD/MM/YYYY HH:MM:SS" to clsDateTime

    public:
        // ===================== Constructors =====================
        clsDateTime();                                   // Default constructor: current system date & time
        clsDateTime(const clsDateTime &clsDate);        // Copy constructor
        clsDateTime(std::string date);                  // Constructor from string "DD/MM/YYYY" or "DD/MM/YYYY HH:MM:SS"
        clsDateTime(short year, short month, short day, short hour = 0, short minute = 0, short second = 0); // Parametrized constructor

        // ===================== Destructor =====================
        ~clsDateTime();

        // ===================== Operators =====================
        clsDateTime &operator=(const clsDateTime &clsDate);

        // ===================== Getter & Setter =====================
        void SetDay(const short day);
        short Day() const;

        void SetMonth(const short month);
        short Month() const;

        void SetYear(const short year);
        short Year() const;

        void SetHour(const short hour);
        short Hour() const;

        void SetMinute(const short minute);
        short Minute() const;

        void SetSecond(const short second);
        short Second() const;

        // ===================== Methods =====================
        static bool IsLeapYear(short year);
        bool IsLeapYear() const; // non-static

        static short DaysInYear(short year);
        short DaysInYear() const;

        static short HoursInYear(short year);
        short HoursInYear() const;

        static int MinutesInYear(short year);
        int MinutesInYear() const;

        static int SecondsInYear(short year);
        int SecondsInYear() const;

        static short DaysInMonth(short year, short month);
        short DaysInMonth() const;

        static short HoursInMonth(short year, short month);
        short HoursInMonth() const;

        static int MinutesInMonth(short year, short month);
        int MinutesInMonth() const;

        static int SecondsInMonth(short year, short month);
        int SecondsInMonth() const;

        // ===================== Weekday Methods =====================
        static short GetOrderOfDayInWeek(short year, short month, short day);
        static short GetOrderOfDayInWeek(const clsDateTime &clsDate);
        static short GetOrderOfDayInWeek(std::string date);
        short GetOrderOfDayInWeek() const;

        // ===================== Day Names =====================
        static std::string ShortNameOfDay(short orderOfDay); // 0 = Sat, 1 = Sun, etc.
        static std::string ShortNameOfDay(short year, short month, short day);
        static std::string ShortNameOfDay(const clsDateTime &clsDate);
        static std::string ShortNameOfDay(std::string date);
        std::string ShortNameOfDay() const;

        // ===================== Month Names =====================
        static std::string ShortNameOfMonth(short month);
        static std::string ShortNameOfMonth(const clsDateTime &clsDate);
        static std::string ShortNameOfMonth(std::string date);
        std::string ShortNameOfMonth() const;

        // ===================== Calendar Printing =====================
        static void PrintMonthCalendar(short year, short month);
        static void PrintMonthCalendar(const clsDateTime &clsDate);
        static void PrintMonthCalendar(std::string date);
        void PrintMonthCalendar() const;

        static void PrintYearCalendar(short year);
        static void PrintYearCalendar(const clsDateTime &clsDate);
        static void PrintYearCalendar(std::string date);
        void PrintYearCalendar() const;

        // ===================== Days from Beginning of Year =====================
        static short DaysFromBeginningOfTheYear(short year, short month, short day);
        static short DaysFromBeginningOfTheYear(const clsDateTime &clsDate);
        static short DaysFromBeginningOfTheYear(std::string date);
        short DaysFromBeginningOfTheYear() const;

         // ===================== Get Date from Day Order in Year =====================
        static clsDateTime GetDateFromDayOrderInYear(short year, short dayOfYear);
        static clsDateTime GetDateFromDayOrderInYear(const clsDateTime &clsDate, short dayOfYear);
        static clsDateTime GetDateFromDayOrderInYear(std::string date, short dayOfYear);

        // ===================== Add Days =====================
        static clsDateTime AddDays(const clsDateTime &clsDate, int daysToAdd);
        clsDateTime AddDays(int daysToAdd) const;

        // ===================== Date Comparison =====================
        static bool IsDateOneBeforeDateTwo(const clsDateTime &dateOne, const clsDateTime &dateTwo);
        bool IsDateOneBeforeDateTwo(const clsDateTime &dateTwo) const;

        static bool IsDateOneEqualDateTwo(const clsDateTime &dateOne, const clsDateTime &dateTwo);
        bool IsDateOneEqualDateTwo(const clsDateTime &dateTwo) const;

        static bool IsDateOneAfterDateTwo(const clsDateTime &dateOne, const clsDateTime &dateTwo);
        bool IsDateOneAfterDateTwo(const clsDateTime &dateTwo) const;

        // ===================== End of Month/Day Checks =====================
        static bool IsLastMonth(const clsDateTime &clsDate);
        bool IsLastMonth() const;

        static bool IsLastDayInMonth(const clsDateTime &clsDate);
        bool IsLastDayInMonth() const;

        // ===================== Increment Date =====================
        static void AddOneDay(clsDateTime &clsDate);
        void AddOneDay();

        // ===================== Swap Dates =====================
        static void Swap(clsDateTime &dateOne, clsDateTime &dateTwo);

        // ===================== Difference Between Dates =====================
        static int GetDifferenceBetweenDates(clsDateTime dateOne, clsDateTime dateTwo, bool includeEndDay = false);
        int GetDifferenceBetweenDates(clsDateTime dateTwo, bool includeEndDay = false);

        // ===================== System Date =====================
        static clsDateTime GetSystemDate();
        static clsDateTime GetSystemDateTime(); 

        // ===================== Age in Days =====================
        static int GetAgeInDays(std::string age);
        static int GetAgeInDays(clsDateTime age);
        static int GetAgeInDays(short year, short month, short day);
        int GetAgeInDays() const;

         // ===================== Day Operations =====================
        static void AddDays(clsDateTime &clsDate, int days);
        void AddDays(int days);

        static void AddOneWeek(clsDateTime &clsDate);
        void AddOneWeek();

        static void AddWeeks(clsDateTime &clsDate, short weeks);
        void AddWeeks(short weeks);

        static void AddOneMonth(clsDateTime &clsDate);
        void AddOneMonth();

        static void AddMonths(clsDateTime &clsDate, short months);
        void AddMonths(short months);

        static void AddOneYear(clsDateTime &clsDate);
        void AddOneYear();

        static void AddYears(clsDateTime &clsDate, short years);
        void AddYears(short years);

        static void AddOneDecade(clsDateTime &clsDate);
        void AddOneDecade();

        static void AddDecades(clsDateTime &clsDate, short decades);
        void AddDecades(short decades);

        // ===================== Subtract Operations =====================
        static void SubtractOneDay(clsDateTime &clsDate);
        void SubtractOneDay();

        static void SubtractDays(clsDateTime &clsDate, int days);
        void SubtractDays(int days);

        static void SubtractOneWeek(clsDateTime &clsDate);
        void SubtractOneWeek();

        static void SubtractWeeks(clsDateTime &clsDate, short weeks);
        void SubtractWeeks(short weeks);

        static void SubtractOneMonth(clsDateTime &clsDate);
        void SubtractOneMonth();

        static void SubtractMonths(clsDateTime &clsDate, short months);
        void SubtractMonths(short months);

        static void SubtractOneYear(clsDateTime &clsDate);
        void SubtractOneYear();

        static void SubtractYears(clsDateTime &clsDate, short years);
        void SubtractYears(short years);

        static void SubtractOneDecade(clsDateTime &clsDate);
        void SubtractOneDecade();

        static void SubtractDecades(clsDateTime &clsDate, short decades);
        void SubtractDecades(short decades);

         // ===================== Weekday Checks =====================
        static bool IsLastDayOfWeek(const clsDateTime &clsDate);
        bool IsLastDayOfWeek() const;

        static bool IsWeekend(const clsDateTime &clsDate);
        bool IsWeekend() const;

        static bool IsBusinessDay(const clsDateTime &clsDate);
        bool IsBusinessDay() const;

        // ===================== Days Until Operations =====================
        static short DaysUntilLastDayOfWeek(const clsDateTime &clsDate);
        short DaysUntilLastDayOfWeek() const;

        static short DaysUntilEndOfMonth(const clsDateTime &clsDate);
        short DaysUntilEndOfMonth() const;

        static short DaysUntilEndOfYear(const clsDateTime &clsDate);
        short DaysUntilEndOfYear() const;

        // ===================== Vacation Operations =====================
        static short CountBusinessDays(clsDateTime startDate, const clsDateTime &endDate);
        short CountBusinessDays(const clsDateTime &endDate);

        static clsDateTime CalculateVacationEndDate(clsDateTime startDate, short vacationDays);
        clsDateTime CalculateVacationEndDate(short vacationDays);

        // ===================== Comparison =====================
        static enCompareDate CompareDates(const clsDateTime &dateOne, const clsDateTime &dateTwo);
        enCompareDate CompareDates(const clsDateTime &dateTwo) const;

        // ===================== Output =====================
        static void Print(const clsDateTime &clsDate);
        void Print() const;

        // ===================== Validation =====================
        static bool IsValidDate(const clsDateTime &clsDate);
        bool IsValidDate() const;

        // ===================== Formatting =====================
        static std::string FormatDate(clsDateTime clsDate, std::string dateFormat = "dd/mm/yyyy");
        std::string FormatDate(std::string dateFormat = "dd/mm/yyyy");

        static std::string DateToString(clsDateTime date);
        std::string DateTimeToString() const;
        static std::string DateTimeToString(clsDateTime dateTime);
    };
} // namespace MyDateTimeLib
