#pragma once
#include "MyPeriodLib/Period.h"
#include <limits>

namespace MyInputValidateLib
{
    class clsInputValidate
    {
    private:
    public:
        // ====================== Validation Methods =====================

        static bool IsNumberBetween(int number, int min, int max);

        static bool IsNumberBetween(double number, double min, double max);

        static bool IsDateBetween(MyDateTimeLib::clsDateTime clsDate, MyDateTimeLib::clsDateTime clsDate1, MyDateTimeLib::clsDateTime clsDate2);

        static bool IsValidDate(const MyDateTimeLib::clsDateTime &clsDate);

        // ====================== Input Reading Method =====================

        static int ReadIntNumber(std::string msg = "", std::string invaldMsg = "");

        static int ReadIntNumberInRange(int min, int max, std::string msg = "", std::string invaldMsg = "", std::string outOfRangMsg = "");

        static short ReadIntNumberInRange(short min, short max, std::string msg = "", std::string invaldMsg = "", std::string outOfRangMsg = "");

        static double ReadDblNumber(std::string msg = "", std::string invaldMsg = "");

        static double ReadDblNumberInRange(double min, double max, std::string msg = "", std::string invaldMsg = "", std::string outOfRangMsg = "");

        static float ReadDblNumberInRange(float min, float max, std::string msg = "", std::string invaldMsg = "", std::string outOfRangMsg = "");

                static std::string ReadSring(std::string msg = "");
    };

} // namespace clsInputValidate
