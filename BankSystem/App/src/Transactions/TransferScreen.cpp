#include "Transactions/TransferScreen.h"

namespace TransferScreen
{
    void clsTransferScreen::_PrintClient(BankClient::clsClient client)
    {
        std::cout << "\nClient Card:";
        std::cout << "\n_________________________________________________\n";
        std::cout << "Full Name     : " << client.FullName() << "\n";
        std::cout << "Account Number: " << client.AccountNumber() << "\n";
        std::cout << "Balance       : " << client.AccountBalance() << "\n";
        std::cout << "_________________________________________________\n";
    }

    std::string clsTransferScreen::_ReadAccountNumber()
    {
        std::string accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Account Number: ");

        while (!BankClient::clsClient::IsClientExist(accountNumber))
        {
            std::cout << "\nAccount number not found, try again: ";
            accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Account Number: ");
        }
        return accountNumber;
    }

    double clsTransferScreen::_ReadAmount(BankClient::clsClient sourceClient)
    {
        double amount = MyInputValidateLib::clsInputValidate::ReadDblNumber("Enter Transfer Amount: ", "Invalid Value!");

        while (amount > sourceClient.AccountBalance())
        {
            std::cout << "\nAmount exceeds available balance, enter another amount: ";
            amount = MyInputValidateLib::clsInputValidate::ReadDblNumber("Enter Transfer Amount: ", "Invalid Value!");
        }
        return amount;
    }

    void clsTransferScreen::ShowTransferLogScreen()
    {
        _DrawScreenHeader("Transfer Screen");

        BankClient::clsClient sourceClient = BankClient::clsClient::Find(_ReadAccountNumber());
        _PrintClient(sourceClient);

        BankClient::clsClient targetClient = BankClient::clsClient::Find(_ReadAccountNumber());
        _PrintClient(targetClient);

        double amount = _ReadAmount(sourceClient);

        std::cout << "\nAre you sure you want to perform this operation? [y/n]: ";
        char answer;
        std::cin >> answer;

        if (std::tolower(answer) == 'y')
        {
            if (sourceClient.Transfer(targetClient, amount))
            {
                TransferLogs::clsTransferLogs::LogTransaction(sourceClient, targetClient, currentUser, amount);
                std::cout << "\nTransfer done successfully.\n";
            }
            else
            {
                std::cout << "\nTransfer failed.\n";
            }
        }
        else
        {
            std::cout << "\nOperation cancelled.\n";
        }

        _PrintClient(sourceClient);
        _PrintClient(targetClient);
    }
}
