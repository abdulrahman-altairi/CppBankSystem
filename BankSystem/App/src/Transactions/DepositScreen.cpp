#include "Transactions/DepositScreen.h"

namespace DepositScreen
{
    std::string clsDepositScreen::_ReadAccountNumber()
    {
        std::string accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Account Number: ");
        return accountNumber;
    }

    void clsDepositScreen::_PrintClient(BankClient::clsClient client)
    {
        std::cout << "\nInfo:";
        std::cout << "\n----------------------------------------------------------\n";
        std::cout << "First Name        : " << client.FirstName() << std::endl;
        std::cout << "Last Name         : " << client.LastName() << std::endl;
        std::cout << "Full Name         : " << client.FullName() << std::endl;
        std::cout << "Email             : " << client.Email() << std::endl;
        std::cout << "Phone             : " << client.Phone() << std::endl;
        std::cout << "Account Number    : " << client.AccountNumber() << std::endl;
        std::cout << "Pin Code          : " << client.PinCode() << std::endl;
        std::cout << "Account Balance   : " << client.AccountBalance() << std::endl;
        std::cout << "----------------------------------------------------------\n";
    }

    void clsDepositScreen::ShowDepositScreen()
    {
        std::string title = "Deposit Screen";
        _DrawScreenHeader(title);
        std::string accountNumber = _ReadAccountNumber();
        while (!BankClient::clsClient::IsClientExist(accountNumber))
        {
            std::cout << "Client With Account Number [" << accountNumber << "] Not Found.\n";
            accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Account Number: ");
        }

        BankClient::clsClient client = BankClient::clsClient::Find(accountNumber);
        _PrintClient(client);

        double amount = MyInputValidateLib::clsInputValidate::ReadDblNumber("Please Enter an Amount You Want To Deposit: ", "Wrong Value...!");

        char answer = 'y';
        std::cout << "Are You Sure You Want To PerForm This Transaction? [Y/N]: ";
        std::cin >> answer;
        if(std::tolower(answer) == 'y')
        {
            client.Deposit(amount);
            std::cout << "Amount Deposited Successfully.\n";
            std::cout << "New Balance: " << client.AccountBalance() << "\n";
        }
        else
        {
            std::cout << "Opreration Was Cancelled";
        }
    }
}