#include "Currencies/UpdateCurrencyScreen.h"

namespace UpdateCurrencyScreen
{
    void clsUpdateCurrencyScreen::_PrintCurrencyCard(Currencies::clsCurrencies currency)
    {
        std::cout << "\nCurrency Card:\n";
        std::cout << "________________________________________\n";
        std::cout << "\nCountry  : " << currency.Country();
        std::cout << "\nCode     : " << currency.CurrencyCode();
        std::cout << "\nName     : " << currency.CurrencyName();
        std::cout << "\nRate/(1$): " << currency.Rate();
        std::cout << "\n________________________________________\n";
    }

    Currencies::clsCurrencies clsUpdateCurrencyScreen::_Find()
    {
        std::string currencyCode = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Currency Code: ");
        Currencies::clsCurrencies currency = Currencies::clsCurrencies::FindByCode(currencyCode);
        if(Currencies::clsCurrencies::IsCurrencyExist(currencyCode))
        {
            std::cout << "\nCurrency Found:-)\n\n";
            _PrintCurrencyCard(currency);
            return currency;
        }
        else
        {
            std::cout << "Currency With Code [" << currencyCode << "] Not Found.\n";
        }
    }

    void clsUpdateCurrencyScreen::ShowUpdateCurrencyScreen()
    {
        std::string title = "Update Rate Of Currency Screen";
        _DrawScreenHeader(title);

        Currencies::clsCurrencies currency = _Find();
        char answer = 'y';
        std::cout << "Are You Sure You Want Update Rate? [Y/N]: ";
        std::cin>> answer;
        if(std::tolower(answer) == 'y')
        {
            float newRate = MyInputValidateLib::clsInputValidate::ReadDblNumber("Please Enter New Rate: ", "Wrong Value...");
            currency.UpdateRate(newRate);

            std::cout << "Currency Updated Successfully.\n";
            _PrintCurrencyCard(currency);
        }
        else
        {
            std::cout << "Operation Cancelled.\n";
        }
    }
} // namespace UpdateCurrencyScreen
