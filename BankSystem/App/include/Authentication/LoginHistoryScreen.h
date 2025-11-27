#pragma once
#include "Screen.h"
#include "BankSystem/RegisterLogs.h"
#include "../../../BankSystem/Global.h"

namespace LoginHistoryScreen    
{
    class clsLoginHistoryScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintRegisterLog(RegisterLogs::clsRegisterLogs registerLog);
    public:
        static void ShowLoginHistoryScreen();
    };
}
