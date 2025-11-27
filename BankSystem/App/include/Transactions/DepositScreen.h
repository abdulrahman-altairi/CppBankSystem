#pragma once
#include "Screen.h"
#include "BankSystem/Client.h"
#include "MyInputValidateLib/InputValidate.h"

namespace DepositScreen
{
    class clsDepositScreen : protected Screen::clsScreen
    {
    private:
        static std::string _ReadAccountNumber();
        static void _PrintClient(BankClient::clsClient client);
    public:
        static void ShowDepositScreen();
    };

}