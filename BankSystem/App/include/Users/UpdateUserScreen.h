#pragma once 
#include "Screen.h"
#include "BankSystem/User.h"
#include "MyInputValidateLib/InputValidate.h"
#include <iostream>

namespace UpdateUserScreen
{
    class clsUpdateUserScreen : protected Screen::clsScreen
    {
    private:
        static void _ReadUserInfo(BankUser::clsUser &user);

        static int _ReadPermissionsToSet();

        static void _PrintUser(BankUser::clsUser user);
    public:
        static void ShowUpdateUserScreen();

    };    
} // namespace UpdateUserScreen
