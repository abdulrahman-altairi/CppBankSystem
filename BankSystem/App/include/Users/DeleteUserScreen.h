#pragma once
#include "Screen.h"
#include "BankSystem/User.h"
#include "MyInputValidateLib/InputValidate.h"

namespace DeleteUserScreen
{
    class clsDeleteUserScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintUser(BankUser::clsUser user);
    public:
        static void ShowDeleteUserScreen();
    };
    
} // namespace DeleteUserScreen
