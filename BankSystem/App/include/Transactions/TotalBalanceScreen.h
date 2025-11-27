#pragma once
#include "Screen.h"
#include "BankSystem/Client.h"
#include "MyInputValidateLib/InputValidate.h"
#include "MyUtilLib/Util.h"

namespace TotalBalanceScreen
{
    class clsTotalBalanceScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintClientRecordBalanceLine(BankClient::clsClient client);
    public:
        static void ShowTotalBalanceScreen();
    };
    
} // namespace TotalBalanceScreen
