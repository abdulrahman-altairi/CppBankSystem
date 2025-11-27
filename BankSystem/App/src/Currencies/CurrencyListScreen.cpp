#include "Currencies/CurrencyListScreen.h"

namespace CurrencyListScreen
{
    void clsCurrencyListScreen::_PrintCurrencyRecord(Currencies::clsCurrencies currency)
    {
        std::cout << " | " << std::left << std::setw(40) << currency.Country()
                  << " | " << std::left << std::setw(5) << currency.CurrencyCode()
                  << " | " << std::left << std::setw(40) << currency.CurrencyName()
                  << " | " << std::left << std::setw(10) << currency.Rate() << " |\n";
    }

    void clsCurrencyListScreen::ShowCurrenciesList()
    {
        std::vector<Currencies::clsCurrencies> vCurrencies = Currencies::clsCurrencies::GetCurrenciesList();
        std::string title = "Currencies List Screen\n";
        std::string subTitle = "(" + std::to_string(vCurrencies.size()) + ") Currencies.";
        _DrawScreenHeader(title, subTitle);

        std::cout << "\n  __________________________________________________________________________________________________________\n\n";

        std::cout << " | " << std::left << std::setw(40) << "Country"
                  << " | " << std::left << std::setw(5) << "Code"
                  << " | " << std::left << std::setw(40) << "Name"
                  << " | " << std::left << std::setw(10) << "Rate /1$"
                  << " |";
        std::cout << "\n  __________________________________________________________________________________________________________\n";

        if (vCurrencies.size() == 0)
        {
            std::cout << "\nNo Currencies Available In The System.\n";
        }
        else
        {
            for (Currencies::clsCurrencies &currency : vCurrencies)
            {
                _PrintCurrencyRecord(currency);
            }
        }

        std::cout << "\n  __________________________________________________________________________________________________________\n";
    }
} // namespace CurrencyListScreen
