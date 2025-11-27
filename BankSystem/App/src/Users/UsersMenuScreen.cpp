#include "Users/UsersMenuScreen.h"

namespace UsersMenuScreen
{

    clsUsersMenuScreen::enManageUsersMenueOptions clsUsersMenuScreen::_ReadManageUsersMenueOption()
    {
        short option = MyInputValidateLib::clsInputValidate::ReadIntNumberInRange(1, 6, "\nChoose What Do You Want To Do? [1 - 6]: ", "Wrong Value...!", "Out Of Ranage...! ");
        enManageUsersMenueOptions manageUsersMenueOptions = static_cast<enManageUsersMenueOptions>(option);
        return manageUsersMenueOptions;
    }

    void clsUsersMenuScreen::_GoBackToManageUsersMenue()
    {
        std::cout << "\nPress any Key To Go Back To Manage Users Menue...";
        system("pause>0");
        ShowManageUsersMenue();
    }

    void clsUsersMenuScreen::_ShowListUsersScreen()
    {
        // std::cout << "Users List Screen Will Be Here.\n";
        UserListScreen::clsUserListScreen::ShowUserListScreen();
    }

    void clsUsersMenuScreen::_ShowAddNewUserScreen()
    {
        // std::cout << "Add New User Screen Will Be Here.\n";
        AddUserScreen::clsAddUserScreen::ShowAddNewUserScreen();
    }

    void clsUsersMenuScreen::_ShowDeleteUserScreen()
    {
        // std::cout << "Delete User Screen Will Be Here.\n";
        DeleteUserScreen::clsDeleteUserScreen::ShowDeleteUserScreen();
    }

    void clsUsersMenuScreen::_ShowUpdateUserScreen()
    {
        // std::cout << "Update User Screen Will Be Here.\n";

        UpdateUserScreen::clsUpdateUserScreen::ShowUpdateUserScreen();
    }

    void clsUsersMenuScreen::_ShowFindUserScreen()
    {
        // std::cout << "Find User Screen Will Be Here";
        FindUserScreen::clsFindUserScreen::ShowFindUserScreen();
    }

    void clsUsersMenuScreen::_PerfromManageUsersMenueOption(enManageUsersMenueOptions manageUsersMenueOptions)
    {
        switch (manageUsersMenueOptions)
        {
        case enManageUsersMenueOptions::eListUsers:
            system("cls");
            _ShowListUsersScreen();
            _GoBackToManageUsersMenue();
            break;
        
        case enManageUsersMenueOptions::eAddNewUser:
            system("cls");
            _ShowAddNewUserScreen();
            _GoBackToManageUsersMenue();
            break;
        
        case enManageUsersMenueOptions::eDeleteUser:
            system("cls");
            _ShowDeleteUserScreen();
            _GoBackToManageUsersMenue();
            break;
        
        case enManageUsersMenueOptions::eUpdateUser:
            system("cls");
            _ShowUpdateUserScreen();
            _GoBackToManageUsersMenue();
            break;
        
        case enManageUsersMenueOptions::eFindUser:
            system("cls");
            _ShowFindUserScreen();
            _GoBackToManageUsersMenue();
            break;
        
        case enManageUsersMenueOptions::eMainMenue:
            system("cls");
            // Go back to main menu is handled by returning from ShowManageUsersMenue
            break;
        
        default:
            break;
        }
    }

    void clsUsersMenuScreen::ShowManageUsersMenue()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eManageUsers))
        {
            return;
        }
        system("cls");
        _DrawScreenHeader("Manage Users Screen");
        std::cout << "\n==================================================\n";
        std::cout << "\t1) Show User List.\n";
        std::cout << "\t2) Add New User.\n";
        std::cout << "\t3) Delete User.\n";
        std::cout << "\t4) Update User.\n";
        std::cout << "\t5) Find User.\n";
        std::cout << "\t6) Main Menue.\n";
        std::cout << "\n==================================================\n";

        enManageUsersMenueOptions manageUsersMenueOptions = _ReadManageUsersMenueOption();
        _PerfromManageUsersMenueOption(manageUsersMenueOptions);

    }
} // namespace UsersMenuScreen
