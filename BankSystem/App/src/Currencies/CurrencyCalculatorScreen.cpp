#include "Currencies/CurrencyCalculatorScreen.h"

namespace CurrencyCalculatorScreen
{

    Currencies::clsCurrencies clsCurrencyCalculatorScreen::_GetCurrency(const std::string &message)
    {
        std::cout << message << std::endl;

        std::string currencyCode = MyInputValidateLib::clsInputValidate::ReadSring();

        while (!Currencies::clsCurrencies::IsCurrencyExist(currencyCode))
        {
            currencyCode = MyInputValidateLib::clsInputValidate::ReadSring("\nCurrency not found, enter another one: ");
        }

        return Currencies::clsCurrencies::FindByCode(currencyCode);
    }

    void clsCurrencyCalculatorScreen::_PrintCurrencyRecord(Currencies::clsCurrencies currency, const std::string &title)
    {
        std::cout << "\n" << title << "\n";
        std::cout << "________________________________________\n";
        std::cout << "\nCountry      : " << currency.Country();
        std::cout << "\nCode         : " << currency.CurrencyCode();
        std::cout << "\nName         : " << currency.CurrencyName();
        std::cout << "\nRate/(1$)    : " << currency.Rate();
        std::cout << "\n________________________________________\n";
    }

    void clsCurrencyCalculatorScreen::_PrintCalculationResults(float amount, Currencies::clsCurrencies currency1, Currencies::clsCurrencies currency2)
    {
        _PrintCurrencyRecord(currency1, "Convert From:");

        float amountInUSD = currency1.ConvertCurrencyRateToUSD(amount);

        std::cout << "\n" << amount << " " << currency1.CurrencyCode()
                  << " = " << amountInUSD << " USD\n";

        if (currency2.CurrencyCode() == "USD")
        {
            return;
        }

        std::cout << "\nConverting from USD to:\n";

        _PrintCurrencyRecord(currency2, "To:");

        float amountInCurrency2 =
            currency1.ConvertCurrencyRateToOtherRate(amount, currency2);

        std::cout << "\n" << amount << " " << currency1.CurrencyCode()
                  << " = " << amountInCurrency2 << " " << currency2.CurrencyCode();
    }

    void clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen()
    {
        char again = 'y';

        while (again == 'y' || again == 'Y')
        {
            system("cls");

            std::string title = "\tCurrency Calculator Screen";
            _DrawScreenHeader(title);

            Currencies::clsCurrencies currencyFrom =
                _GetCurrency("\nPlease Enter Currency1 Code: ");

            Currencies::clsCurrencies currencyTo =
                _GetCurrency("\nPlease Enter Currency2 Code: ");

            float amount =
                MyInputValidateLib::clsInputValidate::ReadDblNumber("\nPlease Enter The Amount: ");

            _PrintCalculationResults(amount, currencyFrom, currencyTo);

            std::cout << "\n\nDo you want to perform another calculation? y/n: ";
            std::cin >> again;
        }
    }

} // namespace CurrencyCalculatorScreen
