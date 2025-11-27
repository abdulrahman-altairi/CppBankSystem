#include "Currencies/FindCurrencyScreen.h"

namespace FindCurrencyScreen        
{
    clsFindCurrencyScreen::enHowToFind clsFindCurrencyScreen::_ReadOptionHowToFind()
    {
        short option  = MyInputValidateLib::clsInputValidate::ReadIntNumberInRange(1, 2, "\nHow Do You Want To Find? 1) By Code 2) By Country: ", "Wrong Value...", "Out Of Range...");
        enHowToFind howToFind = static_cast<enHowToFind>(option);
        return howToFind;
    }

    void clsFindCurrencyScreen::_PrintCurrencyCard(Currencies::clsCurrencies currency)
    {
        std::cout << "\nCurrency Card:\n";
        std::cout << "________________________________________\n";
        std::cout << "\nCountry  : " << currency.Country();
        std::cout << "\nCode     : " << currency.CurrencyCode();
        std::cout << "\nName     : " << currency.CurrencyName();
        std::cout << "\nRate/(1$): " << currency.Rate();
        std::cout << "\n________________________________________\n";
    }

    void clsFindCurrencyScreen::_FindByCode()
    {
        std::string currencyCode = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Currency Code: ");
        Currencies::clsCurrencies currency = Currencies::clsCurrencies::FindByCode(currencyCode);
        if(Currencies::clsCurrencies::IsCurrencyExist(currencyCode))
        {
            std::cout << "\nCurrency Found:-)\n\n";
            _PrintCurrencyCard(currency);
        }
        else
        {
            std::cout << "Currency With Code [" << currencyCode << "] Not Found.\n";
        }
    }

    void clsFindCurrencyScreen::_FindByCountry()
    {
        std::string country = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Country: ");
        Currencies::clsCurrencies currency = Currencies::clsCurrencies::FindByCountry(country);
        if(Currencies::clsCurrencies::IsCurrencyExist(currency.CurrencyCode()))
        {
            std::cout << "Currency Found:-)\n\n";
            _PrintCurrencyCard(currency);
        }
        else
        {
            std::cout << "Currency With Country [" << country << "] Not Found.\n";
        }
    }

    void clsFindCurrencyScreen::_PerformHowToFindOption(enHowToFind howToFind)
    {
        switch (howToFind)
        {
        case enHowToFind::ByCode:
            _FindByCode();
            break;
        
        case enHowToFind::ByCountry:
            _FindByCountry();
            break;
        }
    }

    void clsFindCurrencyScreen::ShowFindCurrencyScreen()
    {
        std::string title = "Find Currency Screen";
        _DrawScreenHeader(title);
        enHowToFind howToFind = _ReadOptionHowToFind();
        _PerformHowToFindOption(howToFind);
    }
} // namespace FindCurrencyScreen       
