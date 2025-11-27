#pragma once
#include <iostream>
#include "MyDateTimeLib/DateTime.h"
#include "MyStringLib/String.h"
#include "../BankSystem/User.h"
#include "../Global.h"

namespace RegisterLogs
{
    class clsRegisterLogs
    {
    private:
        std::string _userName;
        std::string _passWord;
        std::string _dateTime;
        int _permissions;

        static std::string _ConvertRegisterLoginsObjectToLineDate(clsRegisterLogs registerLogins, std::string separator = "#//#");

        static clsRegisterLogs _ConvertLineDateToRegisterLoginsObject(std::string lineDate, std::string separator = "#//#");

        static void _AddDateToFile(std::string fileName, std::string DataLine);

        static clsRegisterLogs _PluckAndMerge(MyDateTimeLib::clsDateTime dateTime, BankUser::clsUser currentUser);

        static std::vector<clsRegisterLogs> _LoadDateRegisterLoginsFromFile(std::string fileName);

    public:
        static void RegisterLogin(MyDateTimeLib::clsDateTime dateTime, BankUser::clsUser currentUser);

        static std::vector<clsRegisterLogs> GetRegisterLogsList();

        std::string UserName();

        std::string PassWord();

        std::string DateTime();

        int Permissions();
    };
} // namespace RegisterLogs
