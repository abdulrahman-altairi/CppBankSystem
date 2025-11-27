#pragma once
#include "Screen.h"
#include "BankSystem/Client.h"
#include "MyInputValidateLib/InputValidate.h"
#include "BankSystem/TransferLogs.h"

namespace TransferScreen
{
    class clsTransferScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintClient(BankClient::clsClient client);
        static std::string _ReadAccountNumber();
        static double _ReadAmount(BankClient::clsClient sourceClient);

    public:
        static void ShowTransferLogScreen();
    };
}
