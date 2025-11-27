#pragma once 
#include "Screen.h"
#include "BankSystem/Client.h"
#include "MyInputValidateLib/InputValidate.h"

namespace FindClientScreen
{
    class clsFindClientScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintClient(BankClient::clsClient client);
    public:
        static void ShowFindClientScreen();
    };
    
}