#include "BankSystem/Client.h"
#include "../Global.h"

namespace BankClient
{
    clsClient::clsClient(enMode mode, std::string firstName, std::string lastName, std::string email,
                         std::string phone, std::string accountNumber, std::string pinCode, float accountBalance)
        : Person::clsPerson(firstName, lastName, email, phone)
    {
        _mode = mode;
        _accountNumber = accountNumber;
        _pinCode = pinCode;
        _accountBalance = accountBalance;
    }

    bool clsClient::IsEmpty()
    {
        return (_mode == enMode::EmptyMode);
    }

    clsClient clsClient::_ConvertLineDateToObjectClient(std::string line, std::string separator)
    {
        std::vector<std::string> vClient = MyStringLib::clsString::Split(line, separator);
        clsClient client(enMode::UpdateMode, vClient[0], vClient[1], vClient[2], vClient[3], vClient[4], vClient[5], std::stod(vClient[6]));
        return client;
    }

    std::string clsClient::_ConvertObjectClientToLineDate(clsClient client, std::string separator)
    {
        std::string lineDate = "";
        lineDate += client.FirstName() + separator;
        lineDate += client.LastName() + separator;
        lineDate += client.Email() + separator;
        lineDate += client.Phone() + separator;
        lineDate += client._accountNumber + separator;
        lineDate += client._pinCode + separator;
        lineDate += std::to_string(client._accountBalance);

        return lineDate;
    }

    clsClient clsClient::_GetEmptyClientObject()
    {
        return clsClient(enMode::EmptyMode, "", "", "", "", "", "", 0);
    }

    std::vector<clsClient> clsClient::_LoadDateFromClientsFile(std::string fileName)
    {
        std::vector<clsClient> vClients;

        std::fstream clientsFile;
        clientsFile.open(fileName, std::ios::in);

        if (clientsFile.is_open())
        {
            std::string clientLine;
            while (std::getline(clientsFile, clientLine))
            {
                clsClient bankClient = clsClient::_ConvertLineDateToObjectClient(clientLine, "#//#");
                vClients.push_back(bankClient);
            }
            clientsFile.close();
        }
        else
        {

            std::cerr << "Failed to open file: " << fileName << std::endl;
        }
        return vClients;
    }

    void clsClient::_SaveDateClientsToFile(std::string fileName, std::vector<clsClient> vClients)
    {
        std::fstream clientsFile;
        clientsFile.open(fileName, std::ios::out);

        if (clientsFile.is_open())
        {
            std::string lineDate;
            for (clsClient &client : vClients)
            {
                if (client.MarkForDelete() == false)
                {
                    lineDate = _ConvertObjectClientToLineDate(client);
                    clientsFile << lineDate << std::endl;
                }
            }
            clientsFile.close();
        }
    }

    void clsClient::_AddDataToFile(std::string fileName, std::string lineDate)
    {
        std::fstream clientsFile;
        clientsFile.open(fileName, std::ios::out | std::ios::app);

        if (clientsFile.is_open())
        {
            clientsFile << lineDate << std::endl;
        }
    }

    void clsClient::_Update()
    {
        std::vector<clsClient> _vClients = _LoadDateFromClientsFile(ClientsFile);

        for (clsClient &client : _vClients)
        {
            if (client.AccountNumber() == AccountNumber())
            {
                client = *this;
                break;
            }
        }
        _SaveDateClientsToFile(ClientsFile, _vClients);
    }

    void clsClient::_AddNew()
    {
        std::string lineData = _ConvertObjectClientToLineDate(*this);
        _AddDataToFile(ClientsFile, lineData);
    }

    std::string clsClient::AccountNumber() { return _accountNumber; }

    bool clsClient::MarkForDelete()
    {
        return _markForDelete;
    }

    void clsClient::SetPinCode(std::string pinCode) { _pinCode = pinCode; }

    std::string clsClient::PinCode() { return _pinCode; }

    void clsClient::SetAccountBalance(float accountBalance) { _accountBalance = accountBalance; }

    float clsClient::AccountBalance() { return _accountBalance; }

    clsClient clsClient::Find(std::string accountNumber)
    {
        std::vector<clsClient> _vClients = _LoadDateFromClientsFile(ClientsFile);
        for (clsClient &client : _vClients)
        {
            if (client.AccountNumber() == accountNumber)
            {
                return client;
            }
        }
        return _GetEmptyClientObject();
    }

    clsClient clsClient::Find(std::string accountNumber, std::string pinCode)
    {
        std::vector<clsClient> _vClients = _LoadDateFromClientsFile(ClientsFile);

        for (clsClient &client : _vClients)
        {
            if (client.AccountNumber() == accountNumber && client.PinCode() == pinCode)
            {
                return client;
            }
        }
        return _GetEmptyClientObject();
    }

    bool clsClient::IsClientExist(std::string accountNumber)
    {
        clsClient client = Find(accountNumber);
        return (!client.IsEmpty());
    }

    clsClient::enSaveResults clsClient::Save()
    {
        switch (_mode)
        {
        case clsClient::enMode::EmptyMode:
        {
            if (IsEmpty())
            {

                return clsClient::enSaveResults::svFaildEmptyObject;
            }
        }
        break;
        case clsClient::enMode::AddNewMode:
            if (IsClientExist(_accountNumber))
            {
                return clsClient::enSaveResults::svFaildAccountNumberExists;
            }
            else
            {
                _AddNew();
                _mode = enMode::EmptyMode;
                return clsClient::enSaveResults::svSucceeded;
            }
            break;

        case clsClient::enMode::UpdateMode:
        {
            _Update();
            return clsClient::enSaveResults::svSucceeded;
        }
        break;
        }
    }

    clsClient clsClient::GetAddNewClient(std::string accountNumber)
    {
        return clsClient(enMode::AddNewMode, "", "", "", "", accountNumber, "", 0);
    }

    bool clsClient::Delete()
    {
        std::vector<clsClient> _vClients = _LoadDateFromClientsFile(ClientsFile);

        for (clsClient &client : _vClients)
        {
            if (client._accountNumber == AccountNumber())
            {
                client._markForDelete = true;
            }
        }
        _SaveDateClientsToFile(ClientsFile, _vClients);
        *this = _GetEmptyClientObject();
        return true;
    }

    std::vector<clsClient> clsClient::GetClientsList()
    {
        return _LoadDateFromClientsFile(ClientsFile);
    }

    double clsClient::TotalBalance(std::vector<clsClient> vClients)
    {
        double totalBalance = 0;
        for (clsClient &client : vClients)
        {
            totalBalance += client._accountBalance;
        }
        return totalBalance;
    }

    void clsClient::Deposit(double amount)
    {
        _accountBalance += amount;
        Save();
    }

    bool clsClient::Withdraw(double amount)
    {
        if (amount > _accountBalance)
        {
            return false;
        }
        else
        {
            _accountBalance -= amount;
            Save();
            return true;
        }
    }

    bool clsClient::Transfer(clsClient &targetClient, double amount)
    {
        if (_accountBalance < amount)
        {
            return false;
        }
        else
        {
            Withdraw(amount);
            targetClient.Deposit(amount);
            // TransferLogs::clsTransferLogs::LogTransaction();
            return true;
        }
    }
}