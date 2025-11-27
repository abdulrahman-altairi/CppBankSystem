#pragma once
#include "Screen.h"
#include "Users/UserListScreen.h"
#include "Users/AddUserScreen.h"
#include "Users/DeleteUserScreen.h"
#include "Users/UpdateUserScreen.h"
#include "Users/FindUserScreen.h"
#include <iomanip>

namespace UsersMenuScreen
{
    class clsUsersMenuScreen : protected Screen::clsScreen
    {
    private:
        enum enManageUsersMenueOptions {eListUsers = 1, eAddNewUser = 2, eDeleteUser = 3, eUpdateUser = 4, eFindUser = 5, eMainMenue = 6};

        static enManageUsersMenueOptions _ReadManageUsersMenueOption();

        static void _GoBackToManageUsersMenue();

        static void _ShowListUsersScreen();

        static void _ShowAddNewUserScreen();

        static void _ShowDeleteUserScreen();

        static void _ShowUpdateUserScreen();

        static void _ShowFindUserScreen();

        static void _PerfromManageUsersMenueOption(enManageUsersMenueOptions manageUsersMenueOptions);

    public:
        static void ShowManageUsersMenue();
    };
}
