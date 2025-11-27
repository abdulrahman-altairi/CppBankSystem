// Project-OOP\Libraries\DateTimeLib\src\DateTime.cpp

#include "MyDateTimeLib/DateTime.h"

namespace MyDateTimeLib
{
    // ===================== Constructors =====================
    clsDateTime::clsDateTime()
    {
        time_t t = time(0);
        tm *now = localtime(&t);

        _day = now->tm_mday;
        _month = now->tm_mon + 1;
        _year = now->tm_year + 1900;

        _hour = now->tm_hour;
        _minute = now->tm_min;
        _second = now->tm_sec;
    }

    clsDateTime::clsDateTime(const clsDateTime &clsDate)
    {
        _day = clsDate._day;
        _month = clsDate._month;
        _year = clsDate._year;
        _hour = clsDate._hour;
        _minute = clsDate._minute;
        _second = clsDate._second;
    }

    clsDateTime::clsDateTime(std::string date)
    {
        // Expected format: "DD/MM/YYYY" or "DD/MM/YYYY HH:MM:SS"
        std::vector<std::string> vDateParts = MyStringLib::clsString::Split(date, " ");

        std::vector<std::string> vDate = MyStringLib::clsString::Split(vDateParts[0], "/");
        if (vDate.size() == 3)
        {
            _day = static_cast<short>(std::stoi(vDate[0]));
            _month = static_cast<short>(std::stoi(vDate[1]));
            _year = static_cast<short>(std::stoi(vDate[2]));
        }

        if (vDateParts.size() > 1)
        {
            std::vector<std::string> vTime = MyStringLib::clsString::Split(vDateParts[1], ":");
            if (vTime.size() == 3)
            {
                _hour = static_cast<short>(std::stoi(vTime[0]));
                _minute = static_cast<short>(std::stoi(vTime[1]));
                _second = static_cast<short>(std::stoi(vTime[2]));
            }
        }
        else
        {
            _hour = 0;
            _minute = 0;
            _second = 0;
        }
    }

    clsDateTime::clsDateTime(short year, short month, short day, short hour, short minute, short second)
    {
        _day = day;
        _month = month;
        _year = year;
        _hour = hour;
        _minute = minute;
        _second = second;
    }

    clsDateTime::~clsDateTime() {}

    // ===================== Operator =====================
    clsDateTime &clsDateTime::operator=(const clsDateTime &clsDate)
    {
        if (this != &clsDate)
        {
            _day = clsDate._day;
            _month = clsDate._month;
            _year = clsDate._year;
            _hour = clsDate._hour;
            _minute = clsDate._minute;
            _second = clsDate._second;
        }
        return *this;
    }

    // ===================== Getters and Setters =====================
    void clsDateTime::SetDay(const short day)
    {
        _day = day;
    }

    short clsDateTime::Day() const
    {
        return _day;
    }

    void clsDateTime::SetMonth(const short month)
    {
        _month = month;
    }

    short clsDateTime::Month() const
    {
        return _month;
    }

    void clsDateTime::SetYear(const short year)
    {
        _year = year;
    }

    short clsDateTime::Year() const
    {
        return _year;
    }

    void clsDateTime::SetHour(const short hour)
    {
        _hour = hour;
    }

    short clsDateTime::Hour() const
    {
        return _hour;
    }

    void clsDateTime::SetMinute(const short minute)
    {
        _minute = minute;
    }

    short clsDateTime::Minute() const
    {
        return _minute;
    }

    void clsDateTime::SetSecond(const short second)
    {
        _second = second;
    }

    short clsDateTime::Second() const
    {
        return _second;
    }

    // ===================== Private Helpers =====================
    clsDateTime clsDateTime::_StringToDate(const std::string &date)
    {
        return clsDateTime(date);
    }

    // ===================== Leap Year Methods =====================
    bool clsDateTime::IsLeapYear(short year)
    {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }

    bool clsDateTime::IsLeapYear() const
    {
        return IsLeapYear(_year);
    }

    // ===================== Year Calculations =====================
    short clsDateTime::DaysInYear(short year)
    {
        return IsLeapYear(year) ? 366 : 365;
    }

    short clsDateTime::DaysInYear() const
    {
        return DaysInYear(_year);
    }

    short clsDateTime::HoursInYear(short year)
    {
        return DaysInYear(year) * 24;
    }

    short clsDateTime::HoursInYear() const
    {
        return HoursInYear(_year);
    }

    int clsDateTime::MinutesInYear(short year)
    {
        return HoursInYear(year) * 60;
    }

    int clsDateTime::MinutesInYear() const
    {
        return MinutesInYear(_year);
    }

    int clsDateTime::SecondsInYear(short year)
    {
        return MinutesInYear(year) * 60;
    }

    int clsDateTime::SecondsInYear() const
    {
        return SecondsInYear(_year);
    }

    // ===================== Month Calculations =====================
    short clsDateTime::DaysInMonth(short year, short month)
    {
        if (month < 1 || month > 12)
            return 0;
        short numbersOfDaysInMonths[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        return (month == 2) ? (IsLeapYear(year) ? 29 : 28) : numbersOfDaysInMonths[month - 1];
    }

    short clsDateTime::DaysInMonth() const
    {
        return DaysInMonth(_year, _month);
    }

    short clsDateTime::HoursInMonth(short year, short month)
    {
        return DaysInMonth(year, month) * 24;
    }

    short clsDateTime::HoursInMonth() const
    {
        return HoursInMonth(_year, _month);
    }

    int clsDateTime::MinutesInMonth(short year, short month)
    {
        return HoursInMonth(year, month) * 60;
    }

    int clsDateTime::MinutesInMonth() const
    {
        return MinutesInMonth(_year, _month);
    }

    int clsDateTime::SecondsInMonth(short year, short month)
    {
        return MinutesInMonth(year, month) * 60;
    }

    int clsDateTime::SecondsInMonth() const
    {
        return SecondsInMonth(_year, _month);
    }

    // ===================== Weekday Calculations =====================
    short clsDateTime::GetOrderOfDayInWeek(short year, short month, short day)
    {
        // Zeller's Congruence Algorithm
        int a = (14 - month) / 12;
        int y = year - a;
        int m = month + (12 * a) - 2;

        // 0 => Sunday, 1 => Monday, ..., 6 => Saturday
        int d = (day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;

        d = (d + 6) % 7; // Adjust so 0 = Saturday, 1 = Sunday, 2 = Monday, etc.

        return d;
    }

    short clsDateTime::GetOrderOfDayInWeek(const clsDateTime &clsDate)
    {
        return GetOrderOfDayInWeek(clsDate._year, clsDate._month, clsDate._day);
    }

    short clsDateTime::GetOrderOfDayInWeek(std::string date)
    {
        clsDateTime newDate = _StringToDate(date);
        return GetOrderOfDayInWeek(newDate._year, newDate._month, newDate._day);
    }

    short clsDateTime::GetOrderOfDayInWeek() const
    {
        return GetOrderOfDayInWeek(_year, _month, _day);
    }

    // ===================== Short Name of Day =====================
    std::string clsDateTime::ShortNameOfDay(short orderOfDay)
    {
        std::string shortNameOfDays[7] = {"Sat", "Sun", "Mon", "Tue", "Wed", "Thu", "Fri"};
        return shortNameOfDays[orderOfDay];
    }

    std::string clsDateTime::ShortNameOfDay(short year, short month, short day)
    {
        short orderOfDay = GetOrderOfDayInWeek(year, month, day);
        return ShortNameOfDay(orderOfDay);
    }

    std::string clsDateTime::ShortNameOfDay(const clsDateTime &clsDate)
    {
        short orderOfDay = GetOrderOfDayInWeek(clsDate);
        return ShortNameOfDay(orderOfDay);
    }

    std::string clsDateTime::ShortNameOfDay(std::string date)
    {
        short orderOfDay = GetOrderOfDayInWeek(date);
        return ShortNameOfDay(orderOfDay);
    }

    std::string clsDateTime::ShortNameOfDay() const
    {
        return ShortNameOfDay(_year, _month, _day);
    }

    // ===================== Short Name of Month =====================
    std::string clsDateTime::ShortNameOfMonth(short month)
    {
        if (month < 1 || month > 12)
            return "";

        std::string shortNamesOfMonths[12] = {
            "Jan", "Feb", "Mar", "Apr", "May", "Jun",
            "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
        return shortNamesOfMonths[month - 1];
    }

    std::string clsDateTime::ShortNameOfMonth(const clsDateTime &clsDate)
    {
        return ShortNameOfMonth(clsDate._month);
    }

    std::string clsDateTime::ShortNameOfMonth(std::string date)
    {
        clsDateTime newDate = _StringToDate(date);
        return ShortNameOfMonth(newDate._month);
    }

    std::string clsDateTime::ShortNameOfMonth() const
    {
        return ShortNameOfMonth(_month);
    }

    // ===================== Print Month Calendar =====================
    void clsDateTime::PrintMonthCalendar(short year, short month)
    {
        short numberOfDaysInMonth = DaysInMonth(year, month);
        short orderOfDayInWeek = GetOrderOfDayInWeek(year, month, 1);
        std::string shortNameOfMonth = ShortNameOfMonth(month);

        printf("\n  _____________________%s_____________________\n\n", shortNameOfMonth.c_str());
        std::cout << "  ";
        std::cout << std::left << std::setw(7) << "Sun" << std::left << std::setw(7) << "Mon"
                  << std::left << std::setw(7) << "Tue" << std::left << std::setw(7) << "Wed"
                  << std::left << std::setw(7) << "Thu" << std::left << std::setw(7) << "Fri"
                  << std::left << std::setw(7) << "Sat" << std::endl;

        short i = 1;
        std::cout << "  ";

        for (; i <= orderOfDayInWeek; i++)
            std::cout << std::left << std::setw(7) << " ";

        for (short j = 1; j <= numberOfDaysInMonth; j++)
        {
            i++;
            std::cout << std::left << std::setw(7) << j;
            if (i > 7)
            {
                std::cout << "\n  ";
                i = 1;
            }
        }
        std::cout << "\n  _____________________________________________\n\n";
    }

    void clsDateTime::PrintMonthCalendar(const clsDateTime &clsDate)
    {
        PrintMonthCalendar(clsDate._year, clsDate._month);
    }

    void clsDateTime::PrintMonthCalendar(std::string date)
    {
        clsDateTime newDate = _StringToDate(date);
        PrintMonthCalendar(newDate._year, newDate._month);
    }

    void clsDateTime::PrintMonthCalendar() const
    {
        PrintMonthCalendar(_year, _month);
    }

    // ===================== Print Year Calendar =====================
    void clsDateTime::PrintYearCalendar(short year)
    {
        std::cout << "\n  _____________________________________________\n\n";
        std::cout << "\t\t Year - " << year << "\n";
        std::cout << "\n  _____________________________________________\n\n";
        for (short i = 1; i <= 12; i++)
        {
            PrintMonthCalendar(year, i);
        }
    }

    void clsDateTime::PrintYearCalendar(const clsDateTime &clsDate)
    {
        PrintYearCalendar(clsDate._year);
    }

    void clsDateTime::PrintYearCalendar(std::string date)
    {
        clsDateTime newDate = _StringToDate(date);
        PrintYearCalendar(newDate._year);
    }

    void clsDateTime::PrintYearCalendar() const
    {
        PrintYearCalendar(_year);
    }

    // ===================== Days from Beginning of Year =====================
    short clsDateTime::DaysFromBeginningOfTheYear(short year, short month, short day)
    {
        short numberOfDays = 0;
        for (short i = 1; i < month; i++)
        {
            numberOfDays += DaysInMonth(year, i);
        }
        numberOfDays += day;
        return numberOfDays;
    }

    short clsDateTime::DaysFromBeginningOfTheYear(const clsDateTime &clsDate)
    {
        return DaysFromBeginningOfTheYear(clsDate._year, clsDate._month, clsDate._day);
    }

    short clsDateTime::DaysFromBeginningOfTheYear(std::string date)
    {
        clsDateTime newDate = _StringToDate(date);
        return DaysFromBeginningOfTheYear(newDate._year, newDate._month, newDate._day);
    }

    short clsDateTime::DaysFromBeginningOfTheYear() const
    {
        return DaysFromBeginningOfTheYear(_year, _month, _day);
    }

    // ===================== Get Date from Day Order in Year =====================
    clsDateTime clsDateTime::GetDateFromDayOrderInYear(short year, short dayOfYear)
    {
        short month = 1;
        short day = 0;
        short daysInMonth = DaysInMonth(year, month);

        while (dayOfYear > daysInMonth)
        {
            dayOfYear -= daysInMonth;
            month++;
            daysInMonth = DaysInMonth(year, month);
        }

        day = dayOfYear;
        return clsDateTime(day, month, year);
    }

    clsDateTime clsDateTime::GetDateFromDayOrderInYear(const clsDateTime &clsDate, short dayOfYear)
    {
        return GetDateFromDayOrderInYear(clsDate._year, dayOfYear);
    }

    clsDateTime clsDateTime::GetDateFromDayOrderInYear(std::string date, short dayOfYear)
    {
        clsDateTime newDate = _StringToDate(date);
        return GetDateFromDayOrderInYear(newDate._year, dayOfYear);
    }

    // ===================== Add Days =====================
    clsDateTime clsDateTime::AddDays(const clsDateTime &clsDate, int daysToAdd)
    {
        clsDateTime result = clsDate;

        // Previous version had logical errors if daysToAdd was negative, this version handles any integer
        int remainingDays = DaysFromBeginningOfTheYear(result._year, result._month, result._day) + daysToAdd;

        result._day = 1;
        result._month = 1;

        // Adjust year forward or backward
        while (remainingDays > DaysInYear(result._year))
        {
            remainingDays -= DaysInYear(result._year);
            result._year++;
        }

        while (remainingDays <= 0)
        {
            result._year--;
            remainingDays += DaysInYear(result._year);
        }

        // Calculate month and day
        short month = 1;
        while (remainingDays > DaysInMonth(result._year, month))
        {
            remainingDays -= DaysInMonth(result._year, month);
            month++;
        }

        result._month = month;
        result._day = remainingDays;

        return result;
    }

    clsDateTime clsDateTime::AddDays(int daysToAdd) const
    {
        return AddDays(*this, daysToAdd);
    }

    // ===================== Date Comparison =====================
    bool clsDateTime::IsDateOneBeforeDateTwo(const clsDateTime &dateOne, const clsDateTime &dateTwo)
    {
        return (dateOne._year < dateTwo._year) ||
               (dateOne._year == dateTwo._year && dateOne._month < dateTwo._month) ||
               (dateOne._year == dateTwo._year && dateOne._month == dateTwo._month && dateOne._day < dateTwo._day) ||
               (dateOne._year == dateTwo._year && dateOne._month == dateTwo._month && dateOne._day == dateTwo._day && dateOne._hour < dateTwo._hour) ||
               (dateOne._year == dateTwo._year && dateOne._month == dateTwo._month && dateOne._day == dateTwo._day && dateOne._hour == dateTwo._hour && dateOne._minute < dateTwo._minute) ||
               (dateOne._year == dateTwo._year && dateOne._month == dateTwo._month && dateOne._day == dateTwo._day && dateOne._hour == dateTwo._hour && dateOne._minute == dateTwo._minute && dateOne._second < dateTwo._second);
    }

    bool clsDateTime::IsDateOneBeforeDateTwo(const clsDateTime &dateTwo) const
    {
        return IsDateOneBeforeDateTwo(*this, dateTwo);
    }

    bool clsDateTime::IsDateOneEqualDateTwo(const clsDateTime &dateOne, const clsDateTime &dateTwo)
    {
        return (dateOne._year == dateTwo._year) && (dateOne._month == dateTwo._month) && (dateOne._day == dateTwo._day) &&
               (dateOne._hour == dateTwo._hour) && (dateOne._minute == dateTwo._minute) && (dateOne._second == dateTwo._second);
    }

    bool clsDateTime::IsDateOneEqualDateTwo(const clsDateTime &dateTwo) const
    {
        return IsDateOneEqualDateTwo(*this, dateTwo);
    }

    bool clsDateTime::IsDateOneAfterDateTwo(const clsDateTime &dateOne, const clsDateTime &dateTwo)
    {
        return (!IsDateOneBeforeDateTwo(dateOne, dateTwo) && !IsDateOneEqualDateTwo(dateOne, dateTwo));
    }

    bool clsDateTime::IsDateOneAfterDateTwo(const clsDateTime &dateTwo) const
    {
        return IsDateOneAfterDateTwo(*this, dateTwo);
    }

    // ===================== End of Month/Day Checks =====================
    bool clsDateTime::IsLastMonth(const clsDateTime &clsDate)
    {
        return clsDate._month == 12;
    }

    bool clsDateTime::IsLastMonth() const
    {
        return IsLastMonth(*this);
    }

    bool clsDateTime::IsLastDayInMonth(const clsDateTime &clsDate)
    {
        return clsDate._day == DaysInMonth(clsDate._year, clsDate._month);
    }

    bool clsDateTime::IsLastDayInMonth() const
    {
        return IsLastDayInMonth(*this);
    }

    // ===================== Increment Date =====================
    void clsDateTime::AddOneDay(clsDateTime &clsDate)
    {
        short mdays = DaysInMonth(clsDate._year, clsDate._month);

        if (clsDate._day < mdays)
        {
            clsDate._day++;
        }
        else
        {
            clsDate._day = 1;
            if (clsDate._month == 12)
            {
                clsDate._month = 1;
                clsDate._year++;
            }
            else
            {
                clsDate._month++;
            }
        }
    }

    void clsDateTime::AddOneDay()
    {
        AddOneDay(*this);
    }

    // ===================== Swap Dates =====================
    void clsDateTime::Swap(clsDateTime &dateOne, clsDateTime &dateTwo)
    {
        clsDateTime tempDate = dateOne;
        dateOne = dateTwo;
        dateTwo = tempDate;
    }

    // ===================== Difference Between Dates =====================
    int clsDateTime::GetDifferenceBetweenDates(clsDateTime dateOne, clsDateTime dateTwo, bool includeEndDay)
    {
        short flagSwaping = 1;
        short counter = 0;

        if (!IsDateOneAfterDateTwo(dateOne, dateTwo))
        {
            Swap(dateOne, dateTwo);
            flagSwaping = -1;
        }

        while (IsDateOneAfterDateTwo(dateOne, dateTwo))
        {
            AddOneDay(dateTwo); // Fixed: Original code incremented the wrong date
            counter++;
        }

        return includeEndDay ? ++counter * flagSwaping : counter * flagSwaping;
    }

    int clsDateTime::GetDifferenceBetweenDates(clsDateTime dateTwo, bool includeEndDay)
    {
        return GetDifferenceBetweenDates(*this, dateTwo, includeEndDay);
    }

    // ===================== System Date =====================

    clsDateTime clsDateTime::GetSystemDate()
    {
        return clsDateTime();
    }

    clsDateTime clsDateTime::GetSystemDateTime()
    {
        return clsDateTime();
    }

    // ===================== Age in Days =====================
    int clsDateTime::GetAgeInDays(std::string age)
    {
        clsDateTime clsDate = _StringToDate(age);
        clsDateTime now = GetSystemDate();

        return GetDifferenceBetweenDates(clsDate, now, true);
    }

    int clsDateTime::GetAgeInDays(clsDateTime age)
    {
        clsDateTime now = GetSystemDate();

        return GetDifferenceBetweenDates(age, now, true);
    }

    int clsDateTime::GetAgeInDays(short year, short month, short day)
    {
        clsDateTime age;
        age._year = year;
        age._month = month;
        age._day = day;

        clsDateTime now = GetSystemDate();

        return GetDifferenceBetweenDates(age, now, true);
    }

    int clsDateTime::GetAgeInDays() const
    {
        return GetAgeInDays(*this);
    }

    // ===================== Day Operations =====================
    void clsDateTime::AddDays(clsDateTime &clsDate, int days)
    {
        for (int i = 0; i < days; i++)
        {
            AddOneDay(clsDate);
        }
    }

    void clsDateTime::AddDays(int days)
    {
        AddDays(*this, days);
    }

    void clsDateTime::AddOneWeek(clsDateTime &clsDate)
    {
        for (short i = 0; i < 7; i++)
        {
            AddOneDay(clsDate);
        }
    }

    void clsDateTime::AddOneWeek()
    {
        AddOneWeek(*this);
    }

    void clsDateTime::AddWeeks(clsDateTime &clsDate, short weeks)
    {
        for (short i = 0; i < weeks; i++)
        {
            AddOneWeek(clsDate);
        }
    }

    void clsDateTime::AddWeeks(short weeks)
    {
        AddWeeks(*this, weeks);
    }

    void clsDateTime::AddOneMonth(clsDateTime &clsDate)
    {
        if (clsDate._month == 12)
        {
            clsDate._month = 1;
            clsDate._year++;
        }
        else
        {
            clsDate._month++;
        }

        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::AddOneMonth()
    {
        AddOneMonth(*this);
    }

    void clsDateTime::AddMonths(clsDateTime &clsDate, short months)
    {
        for (short i = 0; i < months; i++)
        {
            AddOneMonth(clsDate);
        }
    }

    void clsDateTime::AddMonths(short months)
    {
        AddMonths(*this, months);
    }

    void clsDateTime::AddOneYear(clsDateTime &clsDate)
    {
        clsDate._year++;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::AddOneYear()
    {
        AddOneYear(*this);
    }

    void clsDateTime::AddYears(clsDateTime &clsDate, short years)
    {
        clsDate._year += years;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::AddYears(short years)
    {
        AddYears(*this, years);
    }

    void clsDateTime::AddOneDecade(clsDateTime &clsDate)
    {
        clsDate._year += 10;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::AddOneDecade()
    {
        AddOneDecade(*this);
    }

    void clsDateTime::AddDecades(clsDateTime &clsDate, short decades)
    {
        clsDate._year += decades * 10;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::AddDecades(short decades)
    {
        AddDecades(*this, decades);
    }

    // ===================== Subtract Operations =====================
    void clsDateTime::SubtractOneDay(clsDateTime &clsDate)
    {
        if (clsDate._day == 1)
        {
            if (clsDate._month == 1)
            {
                clsDate._day = 31;
                clsDate._month = 12;
                clsDate._year--;
            }
            else
            {
                clsDate._month--;
                clsDate._day = DaysInMonth(clsDate._year, clsDate._month);
            }
        }
        else
        {
            clsDate._day--;
        }
    }

    void clsDateTime::SubtractOneDay()
    {
        SubtractOneDay(*this);
    }

    void clsDateTime::SubtractDays(clsDateTime &clsDate, int days)
    {
        for (int i = 0; i < days; i++)
        {
            SubtractOneDay(clsDate);
        }
    }

    void clsDateTime::SubtractDays(int days)
    {
        SubtractDays(*this, days);
    }

    void clsDateTime::SubtractOneWeek(clsDateTime &clsDate)
    {
        for (short i = 0; i < 7; i++)
        {
            SubtractOneDay(clsDate);
        }
    }

    void clsDateTime::SubtractOneWeek()
    {
        SubtractOneWeek(*this);
    }

    void clsDateTime::SubtractWeeks(clsDateTime &clsDate, short weeks)
    {
        for (short i = 0; i < weeks; i++)
        {
            SubtractOneWeek(clsDate);
        }
    }

    void clsDateTime::SubtractWeeks(short weeks)
    {
        SubtractWeeks(*this, weeks);
    }

    void clsDateTime::SubtractOneMonth(clsDateTime &clsDate)
    {
        if (clsDate._month == 1)
        {
            clsDate._month = 12;
            clsDate._year--;
        }
        else
        {
            clsDate._month--;
        }

        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::SubtractOneMonth()
    {
        SubtractOneMonth(*this);
    }

    void clsDateTime::SubtractMonths(clsDateTime &clsDate, short months)
    {
        for (short i = 0; i < months; i++)
        {
            SubtractOneMonth(clsDate);
        }
    }

    void clsDateTime::SubtractMonths(short months)
    {
        SubtractMonths(*this, months);
    }

    void clsDateTime::SubtractOneYear(clsDateTime &clsDate)
    {
        clsDate._year--;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::SubtractOneYear()
    {
        SubtractOneYear(*this);
    }

    void clsDateTime::SubtractYears(clsDateTime &clsDate, short years)
    {
        clsDate._year -= years;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::SubtractYears(short years)
    {
        SubtractYears(*this, years);
    }

    void clsDateTime::SubtractOneDecade(clsDateTime &clsDate)
    {
        clsDate._year -= 10;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::SubtractOneDecade()
    {
        SubtractOneDecade(*this);
    }

    void clsDateTime::SubtractDecades(clsDateTime &clsDate, short decades)
    {
        clsDate._year -= decades * 10;
        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day > daysInMonth)
            clsDate._day = daysInMonth;
    }

    void clsDateTime::SubtractDecades(short decades)
    {
        SubtractDecades(*this, decades);
    }

    // ===================== Weekday Checks =====================
    bool clsDateTime::IsLastDayOfWeek(const clsDateTime &clsDate)
    {
        short orderOfDay = GetOrderOfDayInWeek(clsDate);
        return orderOfDay == 6; 
    }

    bool clsDateTime::IsLastDayOfWeek() const
    {
        return IsLastDayOfWeek(*this);
    }

    bool clsDateTime::IsWeekend(const clsDateTime &clsDate)
    {
        short orderOfDay = GetOrderOfDayInWeek(clsDate);
        return orderOfDay == 5 || orderOfDay == 6; 
    }

    bool clsDateTime::IsWeekend() const
    {
        return IsWeekend(*this);
    }

    bool clsDateTime::IsBusinessDay(const clsDateTime &clsDate)
    {
        return !IsWeekend(clsDate);
    }

    bool clsDateTime::IsBusinessDay() const
    {
        return IsBusinessDay(*this);
    }

    // ===================== Days Until Operations =====================
    short clsDateTime::DaysUntilLastDayOfWeek(const clsDateTime &clsDate)
    {
        short orderOfDay = GetOrderOfDayInWeek(clsDate);
        return 6 - orderOfDay;
    }

    short clsDateTime::DaysUntilLastDayOfWeek() const
    {
        return DaysUntilLastDayOfWeek(*this);
    }

    short clsDateTime::DaysUntilEndOfMonth(const clsDateTime &clsDate)
    {
        clsDateTime endOfMonth;
        endOfMonth._day = DaysInMonth(clsDate._year, clsDate._month);
        endOfMonth._month = clsDate._month;
        endOfMonth._year = clsDate._year;

        return GetDifferenceBetweenDates(clsDate, endOfMonth, true);
    }

    short clsDateTime::DaysUntilEndOfMonth() const
    {
        return DaysUntilEndOfMonth(*this);
    }

    short clsDateTime::DaysUntilEndOfYear(const clsDateTime &clsDate)
    {
        clsDateTime endOfYear;
        endOfYear._day = 31;
        endOfYear._month = 12;
        endOfYear._year = clsDate._year;

        return GetDifferenceBetweenDates(clsDate, endOfYear, true);
    }

    short clsDateTime::DaysUntilEndOfYear() const
    {
        return DaysUntilEndOfYear(*this);
    }

    // ===================== Vacation Operations =====================

    short clsDateTime::CountBusinessDays(clsDateTime startDate, const clsDateTime &endDate)
    {
        short counter = 0;
        while (IsDateOneBeforeDateTwo(startDate, endDate))
        {
            if (IsBusinessDay(startDate))
                counter++;
            AddOneDay(startDate);
        }
        return counter;
    }

    short clsDateTime::CountBusinessDays(const clsDateTime &endDate)
    {
        return CountBusinessDays(*this, endDate);
    }

    clsDateTime clsDateTime::CalculateVacationEndDate(clsDateTime startDate, short vacationDays)
    {
        short weekendDays = 0;

        while (IsWeekend(startDate))
            AddOneDay(startDate);

        for (short i = 0; i < vacationDays + weekendDays; i++)
        {
            if (IsWeekend(startDate))
                weekendDays++;
            AddOneDay(startDate);
        }

        while (IsWeekend(startDate))
            AddOneDay(startDate);

        return startDate;
    }

    clsDateTime clsDateTime::CalculateVacationEndDate(short vacationDays)
    {
        return CalculateVacationEndDate(*this, vacationDays);
    }

    // ===================== Comparison =====================
    enCompareDate clsDateTime::CompareDates(const clsDateTime &dateOne, const clsDateTime &dateTwo)
    {
        if (IsDateOneBeforeDateTwo(dateOne, dateTwo))
            return enCompareDate::Before;
        if (IsDateOneEqualDateTwo(dateOne, dateTwo))
            return enCompareDate::Equal;

        return enCompareDate::After;
    }

    enCompareDate clsDateTime::CompareDates(const clsDateTime &dateTwo) const
    {
        return CompareDates(*this, dateTwo);
    }

    // ===================== Output =====================
    void clsDateTime::Print(const clsDateTime &clsDate)
    {
        std::cout << clsDate._day << "/" << clsDate._month << "/" << clsDate._year;
    }

    void clsDateTime::Print() const
    {
        Print(*this);
    }

    // ===================== Validation =====================
    bool clsDateTime::IsValidDate(const clsDateTime &clsDate)
    {
        if (clsDate._month < 1 || clsDate._month > 12)
            return false;

        short daysInMonth = DaysInMonth(clsDate._year, clsDate._month);
        if (clsDate._day < 1 || clsDate._day > daysInMonth)
            return false;

        return true;
    }

    bool clsDateTime::IsValidDate() const
    {
        return IsValidDate(*this);
    }

    // ===================== Formatting =====================
    std::string clsDateTime::FormatDate(clsDateTime clsDate, std::string dateFormat)
    {
        std::string formattedDateString = dateFormat;
        formattedDateString = MyStringLib::clsString::ReplaceWord(formattedDateString, "dd", std::to_string(clsDate._day));
        formattedDateString = MyStringLib::clsString::ReplaceWord(formattedDateString, "mm", std::to_string(clsDate._month));
        formattedDateString = MyStringLib::clsString::ReplaceWord(formattedDateString, "yyyy", std::to_string(clsDate._year));
        formattedDateString = MyStringLib::clsString::ReplaceWord(formattedDateString, "HH", std::to_string(clsDate._hour));
        formattedDateString = MyStringLib::clsString::ReplaceWord(formattedDateString, "MM", std::to_string(clsDate._minute));
        formattedDateString = MyStringLib::clsString::ReplaceWord(formattedDateString, "SS", std::to_string(clsDate._second));

        return formattedDateString;
    }

    std::string clsDateTime::FormatDate(std::string dateFormat)
    {
        return FormatDate(*this, dateFormat);
    }

    std::string clsDateTime::DateToString(clsDateTime date)
    {
        return std::to_string(date._day) + "/" + std::to_string(date._month) + "/" + std::to_string(date._year);
    }

    std::string clsDateTime::DateTimeToString() const
    {
        return std::to_string(_day) + "/" +
               std::to_string(_month) + "/" +
               std::to_string(_year) + " - " +
               std::to_string(_hour) + ":" +
               std::to_string(_minute) + ":" +
               std::to_string(_second);
    }

    std::string clsDateTime::DateTimeToString(clsDateTime dateTime)
    {
        return std::to_string(dateTime._day) + "/" +
               std::to_string(dateTime._month) + "/" +
               std::to_string(dateTime._year) + " - " +
               std::to_string(dateTime._hour) + ":" +
               std::to_string(dateTime._minute) + ":" +
               std::to_string(dateTime._second);
    }

}
