#pragma once
#include "Screen.h"
#include "BankSystem/Client.h"
#include "MyInputValidateLib/InputValidate.h"

namespace WithdrawScreen
{
    class clsWithdrawScreen : protected Screen::clsScreen
    {
    private:
        static std::string _ReadAccountNumber();
        static void _PrintClient(BankClient::clsClient client);
    public:
        static void ShowWithdrawScreen();
    };

}