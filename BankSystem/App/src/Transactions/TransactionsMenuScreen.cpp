#include "Transactions/TransactionsMenuScreen.h"

namespace TransactionsMenuScreen
{

    clsTransactionsMenuScreen::enTransactionsMenueOptions clsTransactionsMenuScreen::_ReadTransactonsMenuOption()
    {
        short option = MyInputValidateLib::clsInputValidate::ReadIntNumberInRange(1, 6, "\nChoose What Do You Want To Do? [1 - 6]: ", "Wrong Value...!", "Out Of Ranage...! ");
        enTransactionsMenueOptions transactionsMenueOptions = static_cast<enTransactionsMenueOptions>(option);
        return transactionsMenueOptions;
    }

    void clsTransactionsMenuScreen::_GoBackToTransactionMenue()
    {
        std::cout << "\nPress any Key To Go Back To Transactions Menue...";
        system("pause>0");
        ShowTransactionsMenue();
    }

    void clsTransactionsMenuScreen::_ShowDepositScreen()
    {
        // std::cout << "Deposit Screen Will Be Here.\n";
        DepositScreen::clsDepositScreen::ShowDepositScreen();
    }

    void clsTransactionsMenuScreen::_ShowWithdrawScreen()
    {
        // std::cout << "Withdraw Screen Will Be Here.\n";
        WithdrawScreen::clsWithdrawScreen::ShowWithdrawScreen();
    }

    void clsTransactionsMenuScreen::_ShowTotalBalanceScreen()
    {
        // std::cout << "Total Balance Screen Will Be Here.\n";
        TotalBalanceScreen::clsTotalBalanceScreen::ShowTotalBalanceScreen();
    }

    void clsTransactionsMenuScreen::_ShowTransferScreen()
    {
        // std::cout << "Transfer Screen will Be Here.\n";
        TransferScreen::clsTransferScreen::ShowTransferLogScreen();
    }

    void clsTransactionsMenuScreen::_ShowTransferLogsScreen()
    {
        // std::cout << "Transfer Screen will Be Here.\n";
        TransferLogScreen::clsTransferLogScreen::ShowTransferLogScreen();
    }

    void clsTransactionsMenuScreen::_PerfromTransactonsMenue(enTransactionsMenueOptions transactionsMenueOptions)
    {
        switch (transactionsMenueOptions)
        {
        case enTransactionsMenueOptions::eDeposit:
            system("cls");
            _ShowDepositScreen();
            _GoBackToTransactionMenue();
            break;
        
        case enTransactionsMenueOptions::eWithdraw:
            system("cls");
            _ShowWithdrawScreen();
            _GoBackToTransactionMenue();
            break;
        
        case enTransactionsMenueOptions::eTotalBalance:
            system("cls");
            _ShowTotalBalanceScreen();
            _GoBackToTransactionMenue();
            break;

        case enTransactionsMenueOptions::eTransfer:
            system("cls");
            _ShowTransferScreen();
            _GoBackToTransactionMenue();
            break;

        case enTransactionsMenueOptions::eShowTransferLogs:
            system("cls");
            _ShowTransferLogsScreen();
            _GoBackToTransactionMenue();
            break;
        
        case enTransactionsMenueOptions::eGoBackToMainMenue:
            system("cls");
            // 
            break;
        
        }
    }

    void clsTransactionsMenuScreen::ShowTransactionsMenue()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eTransactions))
        {
            return;
        }

        system("cls");
        std::string title = "Transactions Menue";
        _DrawScreenHeader(title);

        std::cout << "\n==================================================\n";
        std::cout << "\t1) Deposit.\n";
        std::cout << "\t2) Withdraw.\n";
        std::cout << "\t3) Total Balance.\n";
        std::cout << "\t4) Transfer.\n";
        std::cout << "\t5) Show Transfer Logs.\n";
        std::cout << "\t6) Main Menue.\n";
        std::cout << "\n==================================================\n";

        enTransactionsMenueOptions transactionsMenueOptions = _ReadTransactonsMenuOption();
        _PerfromTransactonsMenue(transactionsMenueOptions);
    }
} 