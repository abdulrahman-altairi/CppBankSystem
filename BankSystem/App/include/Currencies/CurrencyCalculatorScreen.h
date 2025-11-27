#pragma once
#include "Screen.h"
#include "BankSystem/Currencies.h"
#include "MyInputValidateLib/InputValidate.h"

namespace CurrencyCalculatorScreen
{
    class clsCurrencyCalculatorScreen : protected Screen::clsScreen
    {
    private:
        static Currencies::clsCurrencies _GetCurrency(const std::string &message);
        static void _PrintCurrencyRecord(Currencies::clsCurrencies currency, const std::string &title = "Currency Card:");
        static void _PrintCalculationResults(float amount, Currencies::clsCurrencies currency1, Currencies::clsCurrencies currency2);

    public:
        static void ShowCurrencyCalculatorScreen();
    };
}
