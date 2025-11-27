#pragma once
#include "Screen.h"
#include "BankSystem/User.h"
#include "MyInputValidateLib/InputValidate.h"

namespace AddUserScreen
{
    class clsAddUserScreen : protected Screen::clsScreen
    {
    private:
        static void _ReadUserInfo(BankUser::clsUser &user);

        static int _ReadPermissionsToSet();
        
        static void _PrintUser(BankUser::clsUser user);
    public:
        static void ShowAddNewUserScreen();
    };
} // namespace AddUserScreen
