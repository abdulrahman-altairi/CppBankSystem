#pragma once
#include <iomanip>
#include "Screen.h"
#include "BankSystem/TransferLogs.h"

namespace TransferLogScreen
{
    class clsTransferLogScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintRegisterTransferLog(TransferLogs::clsTransferLogs transferLog);
    public:
        static void ShowTransferLogScreen();
    };
} // namespace TransferLogScreen
