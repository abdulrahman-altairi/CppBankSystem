#pragma once
#include "Screen.h"
#include "Currencies/CurrencyListScreen.h"
#include "Currencies/FindCurrencyScreen.h"
#include "Currencies/UpdateCurrencyScreen.h"
#include "Currencies/CurrencyCalculatorScreen.h"
#include <iomanip>

namespace CurrenciesMenuScreen
{
    class clsCurrenciesMenuScreen : protected Screen::clsScreen
    {
    private:
        enum enCurrencyExchangeMenueOptions {eListCurrencies = 1, eFindCurrency = 2, eUpdateRate = 3, eCurrencyCalculator = 4, eMainMenue = 5};

        static enCurrencyExchangeMenueOptions _ReadCurrencyExchangeMenueOption();

        static void _GoBackToCurrencyExchangeMenue();

        static void _ShowListCurrenciesScreen();

        static void _ShowFindCurrencyScreen();

        static void _ShowUpdateRateScreen();

        static void _ShowCurrencyCalculatorScreen();

        static void _PerfromCurrencyExchangeMenueOption(enCurrencyExchangeMenueOptions currencyExchangeMenueOptions);

    public:
        static void ShowCurrencyExchangeMenue();
    };
}
