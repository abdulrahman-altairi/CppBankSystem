#pragma once
#include "Screen.h"
#include "BankSystem/Currencies.h"

namespace CurrencyListScreen
{
    class clsCurrencyListScreen : protected Screen::clsScreen
    {
    private:
        static void _PrintCurrencyRecord(Currencies::clsCurrencies currency);
    public:
        static void ShowCurrenciesList();
    };
} // namespace CurrencyListScreen
