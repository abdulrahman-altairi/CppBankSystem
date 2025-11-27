#include "MainScreen.h"

namespace MainScreen
{
    clsMainScreen::enMainMenueOptions clsMainScreen::_ReadMainMenueOption()
    {
        short option = MyInputValidateLib::clsInputValidate::ReadIntNumberInRange(1, 10, "\nChoose What Do You Want To Do? [1 - 10]: ", "Wrong Value...!", "Out Of Ranage...! ");
        enMainMenueOptions mainMenueOptions = static_cast<enMainMenueOptions>(option);
        return mainMenueOptions;
    }

    void clsMainScreen::_GoBackToMainMenue()
    {
        std::cout << "\nPress any Key To Go Back To Main Menue...";
        system("pause>0");
        ShowMainMenue();
    }

    void clsMainScreen::_ShowAllClientsListScreen()
    {
        // std::cout << "\n\tShow All Client Screem Will Be Here...\n";

        ClientListScreen::clsClientListScreen::ShowClientListScreen();
    }

    void clsMainScreen::_ShowAddNewClientScreen()
    {
        // std::cout << "\n\t Add New Client Screem Will Be Here...\n";
        AddClientScreen::clsAddClientScreen::ShowAddNewClientScreen();
    }

    void clsMainScreen::_ShowDeleteClientScreen()
    {
        // std::cout << "\n\tDelete Client Screem Will Be Here...\n";

        DeleteClientScreen::clsDeleteClientScreen::ShowDeleteClientScreen();
    }

    void clsMainScreen::_ShowUpdateClientScreen()
    {
        // std::cout << "\n\tUpdate Client Screem Will Be Here...\n";
        UpdateClientScreen::clsUpdateClientScreen::ShowUpdateClientScreen();
    }

    void clsMainScreen::_ShowFindCliecntScreen()
    {
        // std::cout << "\n\tFind Client Screem Will Be Here...\n";
        FindClientScreen::clsFindClientScreen::ShowFindClientScreen();
    }

    void clsMainScreen::_ShowTransactionsScreen()
    {
        // std::cout << "\n\tTransactions Screem Will Be Here...\n";
        TransactionsMenuScreen::clsTransactionsMenuScreen::ShowTransactionsMenue();
    }

    void clsMainScreen::_ShowManangeUsersScreen()
    {
        // std::cout << "\n\tManage users Screem Will Be Here...\n";
        UsersMenuScreen::clsUsersMenuScreen::ShowManageUsersMenue();
    }

    void clsMainScreen::_ShowRegisterLogsScreen()
    {
        // std::cout<< "Register Logs Screen Will Be Here.\n";
        LoginHistoryScreen::clsLoginHistoryScreen::ShowLoginHistoryScreen();
    }

    void clsMainScreen::_ShowCurrencyExchangeScreen()
    {
        // std::cout<< "Currency Exchange Screen Will Be Here.\n";
        CurrenciesMenuScreen::clsCurrenciesMenuScreen::ShowCurrencyExchangeMenue();
    }

    void clsMainScreen::_Logout()
    {
        // std::cout << "\n\tLogout Screem Will Be Here...\n";
        currentUser = BankUser::clsUser::Find("", "");
    }

    void clsMainScreen::_PerfromMainMenueOption(enMainMenueOptions mainMenueOptions)
    {
        switch (mainMenueOptions)
        {
        case enMainMenueOptions::eShowClientList:
            system("cls");
            _ShowAllClientsListScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eAddNewClient:
            system("cls");
            _ShowAddNewClientScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eDeleteClient:
            system("cls");
            _ShowDeleteClientScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eUpdateClient:
            system("cls");
            _ShowUpdateClientScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eFindClient:
            system("cls");
            _ShowFindCliecntScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eTransactions:
            system("cls");
            _ShowTransactionsScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eManageUsers:
            system("cls");
            _ShowManangeUsersScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eShowRegisterLogs:
            system("cls");
            _ShowRegisterLogsScreen();
            _GoBackToMainMenue();
            break;
        
        
        case enMainMenueOptions::eCurrencyExchange:
            system("cls");
            _ShowCurrencyExchangeScreen();
            _GoBackToMainMenue();
            break;
        
        case enMainMenueOptions::eLogout:
            system("cls");
            _Logout();
            // _GoBackToMainMenue();
            break;
        
        default:
            break;
        }
    }

    void clsMainScreen::ShowMainMenue()
    {
        system("cls");
        _DrawScreenHeader("Main Screen");
        std::cout << "\n==================================================\n";
        std::cout << "\t 1) Show Client List.\n";
        std::cout << "\t 2) Add New Client.\n";
        std::cout << "\t 3) Delete Client.\n";
        std::cout << "\t 4) Update Client.\n";
        std::cout << "\t 5) Find Client.\n";
        std::cout << "\t 6) Transactions.\n";
        std::cout << "\t 7) Manage Users.\n";
        std::cout << "\t 8) Regoster Logs.\n";
        std::cout << "\t 9) Currency Exchange.\n";
        std::cout << "\t10) Logout.\n";
        std::cout << "\n==================================================\n";

        enMainMenueOptions mainMenueOptions = _ReadMainMenueOption();
        _PerfromMainMenueOption(mainMenueOptions);
    }
}    