#pragma once
#include <iostream>
#include "Screen.h"
#include "BankSystem/Currencies.h"
#include "MyInputValidateLib/InputValidate.h"

namespace UpdateCurrencyScreen  
{
    class clsUpdateCurrencyScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintCurrencyCard(Currencies::clsCurrencies currency);

        static Currencies::clsCurrencies _Find();
    public:
        static void ShowUpdateCurrencyScreen();
    };
} // namespace UpdateCurrencyScreen 

