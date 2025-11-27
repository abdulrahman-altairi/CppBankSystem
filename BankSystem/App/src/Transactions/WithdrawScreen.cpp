#include "Transactions/WithdrawScreen.h"

namespace WithdrawScreen
{
    std::string clsWithdrawScreen::_ReadAccountNumber()
    {
        std::string accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Account Number: ");
        return accountNumber;
    }

    void clsWithdrawScreen::_PrintClient(BankClient::clsClient client)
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

    void clsWithdrawScreen::ShowWithdrawScreen()
    {
        std::string title = "Withdraw Screen";
        _DrawScreenHeader(title);
        std::string accountNumber = _ReadAccountNumber();
        while (!BankClient::clsClient::IsClientExist(accountNumber))
        {
            std::cout << "Client With Account Number [" << accountNumber << "] Not Found.\n";
            accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter Account Number: ");
        }

        BankClient::clsClient client = BankClient::clsClient::Find(accountNumber);
        _PrintClient(client);

        double amount = MyInputValidateLib::clsInputValidate::ReadDblNumber("Please Enter an Amount You Want To Whitdraw: ", "Wrong Value...!");

        while (amount > client.AccountBalance())
        {
            std::cout << "You cannot withdraw the amount because it exceeds your current balance. Your balance is " << client.AccountBalance() << "\n";

            amount = MyInputValidateLib::clsInputValidate::ReadDblNumber("Please Enter an Amount You Want To Whitdraw: ", "Wrong Value...!");
        }

        char answer = 'y';
        std::cout << "Are You Sure You Want To PerForm This Transaction? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            if (client.Withdraw(amount))
            {

                std::cout << "Amount Withdrawed Successfully.\n";
                std::cout << "New Balance: " << client.AccountBalance() << "\n";
            }
            else
            {
                std::cout << "\nCannot withdraw, Insuffecient Balance!\n";
                std::cout << "\nAmout to withdraw is: " << amount;
                std::cout << "\nYour Balance is: " << client.AccountBalance();
            }
        }
        else
        {
            std::cout << "Opreration Was Cancelled";
        }
    }
}