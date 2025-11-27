#include "Clients/AddClientScreen.h"

namespace AddClientScreen
{
    void clsAddClientScreen::_ReadClientInfo(BankClient::clsClient &client)
    {
        client.SetFirstName(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a First Name: "));
        client.SetLastName(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a Last Name: "));
        client.SetEmail(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter an Email: "));
        client.SetPhone(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a Phone Number: "));
        client.SetPinCode(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a Pin Code: "));
        client.SetAccountBalance(std::stod(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter an Account Balance: ")));
    }

    void clsAddClientScreen::_PrintClient(BankClient::clsClient client)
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
  
    void clsAddClientScreen::ShowAddNewClientScreen()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eAddNewCllient))
        {
            return;
        }
        std::string title = "Add New Client Screen";
        _DrawScreenHeader(title);

        std::string accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter an Account Number: ");

        while (BankClient::clsClient::IsClientExist(accountNumber))
        {
            std::cout << "Client With Account Number [" << accountNumber << "] Already Exist...\n";
            accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther Account Number: ");
        }

        BankClient::clsClient newClient = BankClient::clsClient::GetAddNewClient(accountNumber);

        _ReadClientInfo(newClient);

        BankClient::clsClient::enSaveResults saveResult;
        saveResult = newClient.Save();
        switch (saveResult)
        {
        case BankClient::clsClient::enSaveResults::svSucceeded:
        {
            std::cout << "\nAccount Addeded Successfully :-)\n";
            _PrintClient(newClient);
            break;
        }
        case BankClient::clsClient::enSaveResults::svFaildEmptyObject:
        {
            std::cout << "\nError account was not saved because it's Empty";
            break;
        }
        case BankClient::clsClient::enSaveResults::svFaildAccountNumberExists:
        {
            std::cout << "\nError account was not saved because account number is used!\n";
            break;
        }
        }
    }
}