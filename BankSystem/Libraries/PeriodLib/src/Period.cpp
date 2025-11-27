#include "MyPeriodLib/Period.h"

namespace MyPeriodLib
{
    clsPeriod::clsPeriod(){}

    clsPeriod::clsPeriod(MyDateTimeLib::clsDateTime startDate, MyDateTimeLib::clsDateTime endDate)
    {
        _startDate = startDate;
        _endDate = endDate;
    }

    clsPeriod::~clsPeriod(){}

    void clsPeriod::SetPeriod(MyDateTimeLib::clsDateTime startDate, MyDateTimeLib::clsDateTime endDate)
    {
        _startDate = startDate;
        _endDate = endDate;
    }

    bool clsPeriod::IsOverlappingPeriods(clsPeriod period1, clsPeriod period2)
    {
        // Two periods do NOT overlap if one ends before the other starts
        return !(MyDateTimeLib::clsDateTime::CompareDates(period1._endDate, period2._startDate) == MyDateTimeLib::enCompareDate::Before
            || MyDateTimeLib::clsDateTime::CompareDates(period2._endDate, period1._startDate) == MyDateTimeLib::enCompareDate::Before);
    }

    bool clsPeriod::IsOverlappingPeriods(clsPeriod period2)
    {
        return IsOverlappingPeriods(*this, period2);
    }

    void clsPeriod::Print(const clsPeriod &period)
    {
        std::cout << "Start Date:\n";
        MyDateTimeLib::clsDateTime::Print(period._startDate);
        std::cout << "\nEnd Date:\n";
        MyDateTimeLib::clsDateTime::Print(period._endDate);
        std::cout << std::endl;
    }

    void clsPeriod::Print() const
    {
        Print(*this);
    }

    short clsPeriod::Length(clsPeriod period, bool includeEndDay)
    {

        return MyDateTimeLib::clsDateTime::GetDifferenceBetweenDates(period._startDate, period._endDate, includeEndDay);
    }

    short clsPeriod::Length(bool includeEndDay)
    {
        return Length(*this, includeEndDay);
    }


    bool clsPeriod::IsDateWithinPeriod(const clsPeriod &period, const MyDateTimeLib::clsDateTime &clsDate)
    {
        return !(MyDateTimeLib::clsDateTime::CompareDates(clsDate, period._startDate) == MyDateTimeLib::enCompareDate::Before
            || MyDateTimeLib::clsDateTime::CompareDates(clsDate, period._endDate) == MyDateTimeLib::enCompareDate::After);
    }

    bool clsPeriod::IsDateWithinPeriod(const MyDateTimeLib::clsDateTime &clsDate) const
    {
        return IsDateWithinPeriod(*this, clsDate);
    }

    short clsPeriod::OverlapDaysCount(clsPeriod periodOne, clsPeriod periodTwo)
    {
        int lengthOfPeriodOne = Length(periodOne);
        int lengthOfPeriodTwo = Length(periodTwo);
        short counter = 0;

        if(!IsOverlappingPeriods(periodOne, periodTwo))
            return 0;

        if(lengthOfPeriodOne < lengthOfPeriodTwo)
        {
            while (MyDateTimeLib::clsDateTime::IsDateOneBeforeDateTwo(periodOne._startDate, periodOne._endDate))
            {
                if(IsDateWithinPeriod(periodTwo, periodOne._startDate))
                    counter++;

                MyDateTimeLib::clsDateTime::AddOneDay(periodOne._startDate);
            }
        }
        else
        {
            while (MyDateTimeLib::clsDateTime::IsDateOneBeforeDateTwo(periodTwo._startDate, periodTwo._endDate))
            {
                if(IsDateWithinPeriod(periodOne, periodTwo._startDate))
                    counter++;

                MyDateTimeLib::clsDateTime::AddOneDay(periodTwo._startDate);
            }
        }
        return counter;
    }

    short clsPeriod::OverlapDaysCount(clsPeriod periodTwo)
    {
        return OverlapDaysCount(*this, periodTwo);
    }
}
