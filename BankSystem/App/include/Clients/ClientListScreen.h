#pragma once
#include "BankSystem/Client.h"
#include "Screen.h"
#include <iostream>
#include <iomanip>

namespace ClientListScreen
{
    class clsClientListScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintClientRecordLine(BankClient::clsClient client);
    public:
        static void ShowClientListScreen();
    };
    
}