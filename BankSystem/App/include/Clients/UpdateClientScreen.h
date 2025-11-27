#pragma once 
#include "Screen.h"
#include "BankSystem/Client.h"
#include "MyInputValidateLib/InputValidate.h"

namespace UpdateClientScreen
{
    class clsUpdateClientScreen : protected Screen::clsScreen
    {
    private:
        static void _ReadClientInfo(BankClient::clsClient &client);

        static void _PrintClient(BankClient::clsClient client);
    public:
        static void ShowUpdateClientScreen();
    };
}
