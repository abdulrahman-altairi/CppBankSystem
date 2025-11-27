#include "MyInputValidateLib/InputValidate.h"

namespace MyInputValidateLib
{

    // ====================== Validation Methods =====================

    bool clsInputValidate::IsNumberBetween(int number, int min, int max)
    {
        return (number >= min && number <= max);
    }

    bool clsInputValidate::IsNumberBetween(double number, double min, double max)
    {
        return (number >= min && number <= max);
    }

    bool clsInputValidate::IsDateBetween(MyDateTimeLib::clsDateTime clsDate, MyDateTimeLib::clsDateTime clsDate1, MyDateTimeLib::clsDateTime clsDate2)
    {
        if (!MyDateTimeLib::clsDateTime::IsDateOneBeforeDateTwo(clsDate1, clsDate2))
        {
            MyDateTimeLib::clsDateTime::Swap(clsDate1, clsDate2);
        }
        MyPeriodLib::clsPeriod period;
        period.SetPeriod(clsDate1, clsDate2);
        return MyPeriodLib::clsPeriod::IsDateWithinPeriod(period, clsDate);
    }

    bool clsInputValidate::IsValidDate(const MyDateTimeLib::clsDateTime &clsDate)
    {
        return MyDateTimeLib::clsDateTime::IsValidDate(clsDate);
    }

    // ====================== Input Reading Method =====================

    int clsInputValidate::ReadIntNumber(std::string msg, std::string invaldMsg)
    {
        int number = 0;
        std::cout << msg;
        std::cin >> number;

        while (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << invaldMsg;
            std::cout << msg;
            std::cin >> number;
        }
        return number;
    }

    int clsInputValidate::ReadIntNumberInRange(int min, int max, std::string msg, std::string invaldMsg, std::string outOfRangMsg)
    {
        int number = ReadIntNumber(msg, invaldMsg);

        while (!IsNumberBetween(number, min, max))
        {

            std::cout << outOfRangMsg;
            number = ReadIntNumber(msg, invaldMsg);
        }
        return number;
    }

    short clsInputValidate::ReadIntNumberInRange(short min, short max, std::string msg, std::string invaldMsg, std::string outOfRangMsg)
    {
        short number = ReadIntNumber(msg, invaldMsg);

        while (!IsNumberBetween(number, min, max))
        {

            std::cout << outOfRangMsg;
            // std::cin >> number;
            number = ReadIntNumber(msg, invaldMsg);
        }
        return number;
    }

    double clsInputValidate::ReadDblNumber(std::string msg, std::string invaldMsg)
    {
        double number = 0;
        std::cout << msg;
        std::cin >> number;

        while (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << invaldMsg;
            std::cout << msg;
            std::cin >> number;
        }
        return number;
    }

    double clsInputValidate::ReadDblNumberInRange(double min, double max, std::string msg, std::string invaldMsg, std::string outOfRangMsg)
    {

        double number = ReadDblNumber(msg, invaldMsg);

        while (!IsNumberBetween(number, min, max))
        {

            std::cout << outOfRangMsg;
            // std::cin >> number;
            number = ReadDblNumber(msg, invaldMsg);
        }
        return number;
    }

    float clsInputValidate::ReadDblNumberInRange(float min, float max, std::string msg, std::string invaldMsg, std::string outOfRangMsg)
    {

        float number = ReadDblNumber(msg, invaldMsg);

        while (!IsNumberBetween(number, min, max))
        {

            std::cout << outOfRangMsg;
            number = ReadDblNumber(msg, invaldMsg);
        }
        return number;
    }

    std::string clsInputValidate::ReadSring(std::string msg)
    {
        std::string str = "";
        std::cout << msg;
        std::getline(std::cin >> std::ws, str);

        return str;
    }

}