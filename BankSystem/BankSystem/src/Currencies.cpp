#include "BankSystem/Currencies.h"

namespace Currencies
{
    clsCurrencies::clsCurrencies(clsCurrencies::enMode mode, std::string country, std::string currencyCode, std::string currencyName, float rate)
    {
        _mode = mode;
        _country = country;
        _currencyCode = currencyCode;
        _currencyName = currencyName;
        _rate = rate;
    }

    clsCurrencies clsCurrencies::_ConvertLineDateToCurrencyObject(std::string lineDate, std::string separator)
    {
        std::vector<std::string> vCurrency = MyStringLib::clsString::Split(lineDate, separator);

        clsCurrencies currency(enMode::eUpdateMode, vCurrency[0], vCurrency[1], vCurrency[2], static_cast<float>(std::stod(vCurrency[3])));

        return currency;
    }

    std::string clsCurrencies::_ConvertCurrencyObjectToLineDate(clsCurrencies currency, std::string separator)
    {
        std::string lineDate = "";

        lineDate += currency._country + separator;
        lineDate += currency._currencyCode + separator;
        lineDate += currency._currencyName + separator;
        lineDate += std::to_string(currency._rate);

        return lineDate;
    }

    std::vector<clsCurrencies> clsCurrencies::_LoadDateFromFileCurrencies(std::string fileName)
    {
        std::fstream currenciesFile;
        currenciesFile.open(fileName, std::ios::in);

        std::vector<clsCurrencies> vCurrencies;

        if(currenciesFile.is_open())
        {
            std::string lineDate;

            while (std::getline(currenciesFile, lineDate))
            {
                clsCurrencies currency = _ConvertLineDateToCurrencyObject(lineDate);
                vCurrencies.push_back(currency);
            }
            currenciesFile.close();
            
        }
        return vCurrencies;
    }

    void clsCurrencies::_SaveDateToFileCurrencies(std::string fileName, std::vector<clsCurrencies> vCurrencies)
    {
        std::fstream currenciesFile;
        currenciesFile.open(fileName, std::ios::out);

        if(currenciesFile.is_open())
        {
            std::string lineDate;
            for(clsCurrencies &currency : vCurrencies)
            {
                lineDate = _ConvertCurrencyObjectToLineDate(currency);
                currenciesFile << lineDate << std::endl;
            }
            currenciesFile.close();
        }
    }

    clsCurrencies clsCurrencies::_GetEmptyObject()
    {
        return clsCurrencies(enMode::eEmptyMode, "", "", "", 0);
    }

    void clsCurrencies::_Update()
    {
        std::vector<clsCurrencies> vCurrencies = _LoadDateFromFileCurrencies(CurrenciesFile);

        for(clsCurrencies &currency : vCurrencies)
        {
            if(currency._currencyCode == CurrencyCode())
            {
                currency = *this;
                break;
            }
        }

        _SaveDateToFileCurrencies(CurrenciesFile, vCurrencies);
    }

    bool clsCurrencies::IsEmpty()
    {
        return _mode == enMode::eEmptyMode;
    }

    std::string clsCurrencies::Country()
    {
        return _country;
    }

    std::string clsCurrencies::CurrencyCode()
    {
        return _currencyCode;
    }

    std::string clsCurrencies::CurrencyName()
    {
        return _currencyName;
    }

    void clsCurrencies::UpdateRate(float rate)
    {
        _rate = rate;
        _Update();
    }

    float clsCurrencies::Rate()
    {
        return _rate;
    }

    clsCurrencies clsCurrencies::FindByCode(std::string currencyCode)
    {
        std::vector<clsCurrencies> vCurrencies = _LoadDateFromFileCurrencies(CurrenciesFile);
        currencyCode = MyStringLib::clsString::UpperAllString(currencyCode);

        for(clsCurrencies &curreny : vCurrencies)
        {
            if(curreny.CurrencyCode() == currencyCode)
            {
                return curreny;
            }
        }
        return _GetEmptyObject();
    }

    clsCurrencies clsCurrencies::FindByCountry(std::string country)
    {
        std::vector<clsCurrencies> vCurrencies = _LoadDateFromFileCurrencies(CurrenciesFile);
        country = MyStringLib::clsString:: LowerAllString(country);

        for(clsCurrencies &curreny : vCurrencies)
        {
            if(MyStringLib::clsString::LowerAllString(curreny.Country()) == country)
            {
                return curreny;
            }
        }
        return _GetEmptyObject();
    }

    bool clsCurrencies::IsCurrencyExist(std::string currencyCode)
    {
        clsCurrencies currency = FindByCode(currencyCode);
        return !currency.IsEmpty();
    }

    std::vector<clsCurrencies> clsCurrencies::GetCurrenciesList()
    {
        return _LoadDateFromFileCurrencies(CurrenciesFile);
    }

    float clsCurrencies::ConvertCurrencyRateToUSD(float amount)
    {
        return static_cast<float>(amount / Rate());
    }

    float clsCurrencies::ConvertCurrencyRateToOtherRate(float amount, clsCurrencies currency2)
    {
        float amountInUSD = ConvertCurrencyRateToUSD(amount);
        if(currency2.CurrencyCode() == "USD")
        {
            return amountInUSD;
        }
        return static_cast<float>(amountInUSD * currency2.Rate());
    }
} // namespace Currencies
