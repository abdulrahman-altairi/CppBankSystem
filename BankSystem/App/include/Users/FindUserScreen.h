#pragma once
#include "Screen.h"
#include "BankSystem/User.h"
#include "MyInputValidateLib/InputValidate.h"

namespace FindUserScreen
{
    class clsFindUserScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintUser(BankUser::clsUser user);
    public:
        static void ShowFindUserScreen();
    };
    
} // namespace FindUserScren
