#pragma once
#include "Person.h"
#include "MyStringLib/String.h"
#include <iostream>
#include <vector>
#include <string>
#include <fstream>

namespace BankClient
{

    class clsClient : public Person::clsPerson
    {
    private:
        enum enMode
        {
            EmptyMode = 1,
            UpdateMode = 2,
            AddNewMode = 3
        };
        enMode _mode;

        std::string _accountNumber;
        std::string _pinCode;
        float _accountBalance;
        bool _markForDelete = false;

        static clsClient _ConvertLineDateToObjectClient(std::string line, std::string separator = "#//#");

        static std::string _ConvertObjectClientToLineDate(clsClient client, std::string separator = "#//#");

        static clsClient _GetEmptyClientObject();

        static std::vector<clsClient> _LoadDateFromClientsFile(std::string fileName);

        static void _SaveDateClientsToFile(std::string fileName, std::vector<clsClient> vClients);

        static void _AddDataToFile(std::string fileName, std::string lineDate);

        void _Update();

        void _AddNew();

    public:
        enum enSaveResults {svFaildEmptyObject = 1, svSucceeded = 2, svFaildAccountNumberExists = 3};
        clsClient(enMode mode, std::string firstName, std::string lastName, std::string email,
                      std::string phone, std::string accountNumber, std::string pinCode, float accountBalance);

        bool IsEmpty();

        // Read Only
        std::string AccountNumber();

        bool MarkForDelete();

        // Property Set
        void SetPinCode(std::string pinCode);

        // Property Get
        std::string PinCode();

        // Property Set
        void SetAccountBalance(float accountBalance);

        // Property Get
        float AccountBalance();

        static clsClient Find(std::string accountNumber);

        static clsClient Find(std::string accountNumber, std::string pinCode);

        static bool IsClientExist(std::string accountNumber);

        enSaveResults Save();

        static clsClient GetAddNewClient(std::string accountNumber);
   
        bool Delete();

        static std::vector<clsClient> GetClientsList();

        static double TotalBalance(std::vector<clsClient> vClients);

        void Deposit(double amount);

        bool Withdraw(double amount);

        bool Transfer(clsClient &targetClient, double amount);
    };
}
