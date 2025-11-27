#pragma once
#include "Screen.h"
#include "Clients/ClientListScreen.h"
#include "Clients/AddClientScreen.h"
#include "Clients/DeleteClientScreen.h"
#include "Clients/UpdateClientScreen.h"
#include "Clients/FindClientScreen.h"
#include "Authentication/LoginHistoryScreen.h"
#include "Transactions/TransactionsMenuScreen.h"
#include "Users/UsersMenuScreen.h"
#include "Currencies/CurrenciesMenuScreen.h"
#include "../../BankSystem/Global.h"
#include "MyInputValidateLib/InputValidate.h"
#include <iostream>

namespace MainScreen
{
    class clsMainScreen : protected Screen::clsScreen
    {
    private:
        enum enMainMenueOptions
        {
            eShowClientList = 1,
            eAddNewClient = 2,
            eDeleteClient = 3,
            eUpdateClient = 4,
            eFindClient = 5,
            eTransactions = 6,
            eManageUsers = 7,
            eShowRegisterLogs = 8,
            eCurrencyExchange = 9,
            eLogout = 10
        };

        static enMainMenueOptions _ReadMainMenueOption();

        static void _GoBackToMainMenue();

        static void _ShowAllClientsListScreen();

        static void _ShowAddNewClientScreen();

        static void _ShowDeleteClientScreen();

        static void _ShowUpdateClientScreen();

        static void _ShowFindCliecntScreen();

        static void _ShowTransactionsScreen();

        static void _ShowManangeUsersScreen();

        static void _ShowRegisterLogsScreen();

        static void _ShowCurrencyExchangeScreen();

        static void _Logout();

        static void _PerfromMainMenueOption(enMainMenueOptions mainMenueOptions);

    public:
        static void ShowMainMenue();
    };
}