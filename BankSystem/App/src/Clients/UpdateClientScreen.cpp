#include "Clients/UpdateClientScreen.h"

namespace UpdateClientScreen
{
    void clsUpdateClientScreen::_ReadClientInfo(BankClient::clsClient &client)
    {
        client.SetFirstName(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a First Name: "));
        client.SetLastName(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a Last Name: "));
        client.SetEmail(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter an Email: "));
        client.SetPhone(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a Phone Number: "));
        client.SetPinCode(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter a Pin Code: "));
        client.SetAccountBalance(std::stod(MyInputValidateLib::clsInputValidate::ReadSring("\nPlease Enter an Account Balance: ")));
    }

    void clsUpdateClientScreen::_PrintClient(BankClient::clsClient client)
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

    void clsUpdateClientScreen::ShowUpdateClientScreen()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eUpdateClient))
        {
            return;
        }

        std::string title = "Update Client Screen";
        _DrawScreenHeader(title);
        std::string accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter an Account Number: ");

        while (!BankClient::clsClient::IsClientExist(accountNumber))
        {
            std::cout << "Client With Account Number [" << accountNumber << "] Not Found...\n";
            accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther Account Number: ");
        }

        BankClient::clsClient client = BankClient::clsClient::Find(accountNumber);

        _PrintClient(client);

        char answer = 'y';
        std::cout << "\nAre You Sure Want To Update This Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            _ReadClientInfo(client);

            BankClient::clsClient::enSaveResults saveResults;

            saveResults = client.Save();

            if (saveResults == BankClient::clsClient::enSaveResults::svFaildEmptyObject)
            {
                std::cout << "Object Of Client Is Empty.\n";
            }
            else
            {
                std::cout << "Client Updated Successfully.\n";
            }
        }
    }

}