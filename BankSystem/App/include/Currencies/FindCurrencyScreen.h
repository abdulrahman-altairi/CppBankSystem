#pragma once
#include <iostream>
#include "Screen.h"
#include "BankSystem/Currencies.h"
#include "MyInputValidateLib/InputValidate.h"
#include "MyStringLib/String.h"

namespace FindCurrencyScreen
{
    class clsFindCurrencyScreen : protected Screen::clsScreen
    {
    private:
        enum enHowToFind {ByCode = 1, ByCountry = 2};

        static enHowToFind _ReadOptionHowToFind(); 

        static void _PerformHowToFindOption(enHowToFind howToFind);

        static void _PrintCurrencyCard(Currencies::clsCurrencies currency);

        static void _FindByCode();

        static void _FindByCountry();
    public:
        static void ShowFindCurrencyScreen();
    };
} // namespace FindCurrencyScreen
