#pragma once
#include <iostream>
#include <iomanip>
#include "BankSystem/User.h"
#include "MyDateTimeLib/DateTime.h"
#include "../../BankSystem/Global.h"
namespace Screen
{
    class clsScreen
    {
    protected:
        static void _DrawScreenHeader(std::string title, std::string subTitle = "");

        static bool ChackAccessPermission(BankUser::clsUser::enPermissions permission);
    };

}