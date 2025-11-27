#pragma once 
#include <iostream>
#include <fstream>
#include <vector>
#include "../../../Libraries/StringLib/include/MyStringLib/String.h"
#include "../Global.h"

namespace Currencies
{
    class clsCurrencies
    {
    private:
        enum enMode {eEmptyMode = 1, eUpdateMode = 2};

        enMode _mode;
        std::string _country;
        std::string _currencyCode;
        std::string _currencyName;
        float _rate;

        static clsCurrencies _ConvertLineDateToCurrencyObject(std::string lineDate, std::string separator = "#//#");

        static std::string _ConvertCurrencyObjectToLineDate(clsCurrencies currency, std::string separator = "#//#");

        static std::vector<clsCurrencies> _LoadDateFromFileCurrencies(std::string fileName);

        static void _SaveDateToFileCurrencies(std::string fileName, std::vector<clsCurrencies> vCurrencies);

        void _Update();

        static clsCurrencies _GetEmptyObject();

    public:
        clsCurrencies(enMode mode, std::string country, std::string currencyCode, std::string currencyName, float rate);

        bool IsEmpty();

        std::string Country();

        std::string CurrencyCode();

        std::string CurrencyName();

        void UpdateRate(float rate);

        float Rate();

        static clsCurrencies FindByCode(std::string currencyCode);

        static clsCurrencies FindByCountry(std::string country);

        static bool IsCurrencyExist(std::string currencyCode);

        static std::vector<clsCurrencies> GetCurrenciesList();

        float ConvertCurrencyRateToUSD(float amount);

        float ConvertCurrencyRateToOtherRate(float amount, clsCurrencies currency2);
    };
    
} // namespace Currencies
