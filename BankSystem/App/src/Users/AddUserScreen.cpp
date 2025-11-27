#include "Users/AddUserScreen.h"

namespace AddUserScreen
{
    void clsAddUserScreen::_ReadUserInfo(BankUser::clsUser &user)
    {
        user.SetFirstName(MyInputValidateLib::clsInputValidate::ReadSring("Enter First Name: "));
        user.SetLastName(MyInputValidateLib::clsInputValidate::ReadSring("Enter Last Name: "));
        user.SetEmail(MyInputValidateLib::clsInputValidate::ReadSring("Enter Enail: "));
        user.SetPhone(MyInputValidateLib::clsInputValidate::ReadSring("Enter Phone: "));
        user.SetPassWrd(MyInputValidateLib::clsInputValidate::ReadSring("Enter PassWord: "));
        user.SetPermissions(_ReadPermissionsToSet());
    }

    int clsAddUserScreen::_ReadPermissionsToSet()
    {
        char answer = 'n';
        int permissions = 0;
        std::cout << "Do You Want To Give All Access? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            return permissions += BankUser::clsUser::enPermissions::eAll;
        }

        std::cout << "Do You Want To Give Access To: \n\n";

        std::cout << "Show Client List [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eShowListClient;
        }

        std::cout << "Add New Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eAddNewCllient;
        }

        std::cout << "Delete Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eDeleteClient;
        }

        std::cout << "Update Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eUpdateClient;
        }

        std::cout << "Find Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eFindClient;
        }

        std::cout << "Transactions? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eTransactions;
        }

        std::cout << "Manage Users? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eManageUsers;
        }

        std::cout << "Show Register Logs? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eShowRegisterList;
        }

        return permissions;
    }

    void clsAddUserScreen::_PrintUser(BankUser::clsUser user)
    {
        std::cout << "\nUser Info:\n";
        std::cout << "\nFirst Name  : " << user.FirstName();
        std::cout << "\nLast Name   : " << user.LastName();
        std::cout << "\nFull Name   : " << user.FullName();
        std::cout << "\nUser Name   : " << user.UserName();
        std::cout << "\nPhone       : " << user.Phone();
        std::cout << "\nEmail       : " << user.Email();
        std::cout << "\nPassWord    : " << user.PassWord();
        std::cout << "\nPermissinos : " << user.Permissions();
    }

    void clsAddUserScreen::ShowAddNewUserScreen()
    {
        std::string title = "Add New User Screen";
        _DrawScreenHeader(title);
        std::string userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter User Name: ");
        while (BankUser::clsUser::IsUserExist(userName))
        {
            std::cout << "User With username [" << userName << "] Already Exist.\n";
            userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther User Name: ");
        }

        BankUser::clsUser user = BankUser::clsUser::GetAddNewUser(userName);

        _ReadUserInfo(user);

        BankUser::clsUser::enSaveResults saveResult;
        saveResult = user.Save();

        switch (saveResult)
        {
        case BankUser::clsUser::enSaveResults::svFaildEmptyObject:
            std::cout << "Erorr Becuse Empty Opject.\n";
            break;
        
        case BankUser::clsUser::enSaveResults::svFaildUserNameExists:
            std::cout << "Erorr Becuse User Name Is Exists.\n";
            break;
        
        case BankUser::clsUser::enSaveResults::svSucceeded:
            std::cout << "User Add Successfully.\n";
            break;
        }
        
    }
} // namespace AddUserScreen
