#pragma once
#include "Screen.h"
#include "Transactions/DepositScreen.h"
#include "Transactions/WithdrawScreen.h"
#include "Transactions/TotalBalanceScreen.h"
#include "Transactions/TransferScreen.h"
#include "Transactions/TransferLogScreen.h"
#include "MyInputValidateLib/InputValidate.h"

namespace TransactionsMenuScreen
{
    class clsTransactionsMenuScreen : protected Screen::clsScreen
    {
    private:
        enum enTransactionsMenueOptions {eDeposit = 1, eWithdraw = 2, eTotalBalance = 3, eTransfer = 4, eShowTransferLogs = 5, eGoBackToMainMenue = 6};

        static enTransactionsMenueOptions _ReadTransactonsMenuOption();

        static void _GoBackToTransactionMenue();

        static void _PerfromTransactonsMenue(enTransactionsMenueOptions transactionsMenueOptions);

        static void _ShowDepositScreen();

        static void _ShowWithdrawScreen();

        static void _ShowTotalBalanceScreen();

        static void _ShowTransferScreen();
        
        static void _ShowTransferLogsScreen();

    public:
        static void ShowTransactionsMenue();
    };
} // namespace TransactionsMenuScreen
