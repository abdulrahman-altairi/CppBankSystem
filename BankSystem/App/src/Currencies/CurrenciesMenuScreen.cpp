#include "Currencies/CurrenciesMenuScreen.h"

namespace CurrenciesMenuScreen
{

    clsCurrenciesMenuScreen::enCurrencyExchangeMenueOptions clsCurrenciesMenuScreen::_ReadCurrencyExchangeMenueOption()
    {
        short option = MyInputValidateLib::clsInputValidate::ReadIntNumberInRange(1, 5, "\nChoose What Do You Want To Do? [1 - 5]: ", "Wrong Value...!", "Out Of Ranage...! ");
        enCurrencyExchangeMenueOptions currencyExchangeMenueOptions = static_cast<enCurrencyExchangeMenueOptions>(option);
        return currencyExchangeMenueOptions;
    }

    void clsCurrenciesMenuScreen::_GoBackToCurrencyExchangeMenue()
    {
        std::cout << "\nPress any Key To Go Back To Currency Exchange Menue...";
        system("pause>0");
        ShowCurrencyExchangeMenue();
    }

    void clsCurrenciesMenuScreen::_ShowListCurrenciesScreen()
    {
        // std::cout << "List Currencies Screen Will Be Here.\n";
        CurrencyListScreen::clsCurrencyListScreen::ShowCurrenciesList();
    }

    void clsCurrenciesMenuScreen::_ShowFindCurrencyScreen()
    {
        // std::cout << "Find Currency Screen Will Be Here.\n";
        FindCurrencyScreen::clsFindCurrencyScreen::ShowFindCurrencyScreen();
    }

    void clsCurrenciesMenuScreen::_ShowUpdateRateScreen()
    {
        // std::cout << "Update Rate Screen Will Be Here.\n";
        UpdateCurrencyScreen::clsUpdateCurrencyScreen::ShowUpdateCurrencyScreen();
    }

    void clsCurrenciesMenuScreen::_ShowCurrencyCalculatorScreen()
    {
        // std::cout << "Currency Calculator Screen Will Be Here.\n";
        CurrencyCalculatorScreen::clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }

    void clsCurrenciesMenuScreen::_PerfromCurrencyExchangeMenueOption(enCurrencyExchangeMenueOptions currencyExchangeMenueOptions)
    {
        switch (currencyExchangeMenueOptions)
        {
        case enCurrencyExchangeMenueOptions::eListCurrencies:
            system("cls");
            _ShowListCurrenciesScreen();
            _GoBackToCurrencyExchangeMenue();
            break;
        
        case enCurrencyExchangeMenueOptions::eFindCurrency:
            system("cls");
            _ShowFindCurrencyScreen();
            _GoBackToCurrencyExchangeMenue();
            break;
        
        case enCurrencyExchangeMenueOptions::eUpdateRate:
            system("cls");
            _ShowUpdateRateScreen();
            _GoBackToCurrencyExchangeMenue();
            break;
        
        case enCurrencyExchangeMenueOptions::eCurrencyCalculator:
            system("cls");
            _ShowCurrencyCalculatorScreen();
            _GoBackToCurrencyExchangeMenue();
            break;
        
        case enCurrencyExchangeMenueOptions::eMainMenue:
            // Go back to main menu
            break;
        
        default:
            break;
        }
    }

    void clsCurrenciesMenuScreen::ShowCurrencyExchangeMenue()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eCurrencyExchange))
        {
            return;
        }
        system("cls");
        _DrawScreenHeader("Currency Exchange Main Screen");
        std::cout << "\n==================================================\n";
        std::cout << "\t1) List Currencies.\n";
        std::cout << "\t2) Find Currency.\n";
        std::cout << "\t3) Update Rate.\n";
        std::cout << "\t4) Currency Calculator.\n";
        std::cout << "\t5) Main Menue.\n";
        std::cout << "\n==================================================\n";

        enCurrencyExchangeMenueOptions currencyExchangeMenueOptions = _ReadCurrencyExchangeMenueOption();
        _PerfromCurrencyExchangeMenueOption(currencyExchangeMenueOptions);

    }
}
