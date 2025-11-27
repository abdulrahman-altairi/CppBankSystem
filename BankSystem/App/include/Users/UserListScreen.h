#pragma once
#include "Screen.h"
#include "BankSystem/User.h"
#include <iostream>
#include <iomanip>

namespace UserListScreen
{
    class clsUserListScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintUserReordLine(BankUser::clsUser user);
    public:
        static void ShowUserListScreen();
    };
} // namespace UserListScreen
