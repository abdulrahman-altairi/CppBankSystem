#pragma once
#include <iostream>
#include "MyDateTimeLib/DateTime.h"

namespace MyPeriodLib
{
    class clsPeriod
    {
    private:
        MyDateTimeLib::clsDateTime _startDate;
        MyDateTimeLib::clsDateTime _endDate;
    public:
        clsPeriod();
        clsPeriod(MyDateTimeLib::clsDateTime startDate, MyDateTimeLib::clsDateTime endDate);
        ~clsPeriod();

        void SetPeriod(MyDateTimeLib::clsDateTime startDate, MyDateTimeLib::clsDateTime endDate);

        // Checks if two periods overlap
        static bool IsOverlappingPeriods(clsPeriod period1, clsPeriod period2);
        bool IsOverlappingPeriods(clsPeriod period2);

        // Print period start and end dates
        static void Print(const clsPeriod &period);
        void Print() const;

        // Get length of period in days
        static short Length(clsPeriod period, bool includeEndDay = false);
        short Length(bool includeEndDay = false);

        // Check if a date is within period
        static bool IsDateWithinPeriod(const clsPeriod &period, const MyDateTimeLib::clsDateTime &clsDate);
        bool IsDateWithinPeriod(const MyDateTimeLib::clsDateTime &clsDate) const;

        // Count overlapping days between two periods
        static short OverlapDaysCount(clsPeriod periodOne, clsPeriod periodTwo);
        short OverlapDaysCount(clsPeriod periodTwo);

    };
}