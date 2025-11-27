#pragma once
#include "Screen.h"
#include "../MainScreen.h"
#include "../../../BankSystem/Global.h"
#include "MyInputValidateLib/InputValidate.h"
#include "MyDateTimeLib/DateTime.h"
#include "MyUtilLib/Util.h"
#include "BankSystem/RegisterLogs.h"

namespace LoginScreen
{
    class clsLoginScreen : Screen::clsScreen
    {
    private:

        static std::pair<std::string, std::string> _ReadCredentials();
        static bool _Validate(const std::string& user, const std::string& pass);
        static void _ShowFailMessage(short remaining);
        static void _HandleLock();
        
        static bool _Login();

    public:
        static bool ShowLoginScreen();
    };
}
