#include "Users/UserListScreen.h"

namespace UserListScreen
{
    void clsUserListScreen::_PrintUserReordLine(BankUser::clsUser user)
    {
        std::cout << " | " << std::left << std::setw(15) << user.UserName() <<
        " | " << std::left << std::setw(35) << user.FullName() <<
        " | " << std::left << std::setw(15) << user.Phone() <<
        " | " << std::left << std::setw(30) << user.Email() <<
        " | " << std::left << std::setw(15) << user.PassWord() <<
        " | " << std::left << std::setw(15) << user.Permissions() << " |\n";
    }

    void clsUserListScreen::ShowUserListScreen()
    {
        std::vector<BankUser::clsUser> vUsers = BankUser::clsUser::GetUsersList();
        std::string title = "Users List Screen";
        std::string subTitle = "(" + std::to_string(vUsers.size()) + ") User(S)";
        _DrawScreenHeader(title, subTitle);
        
        std::cout << "\n  _____________________________________________________________________________________________________________________________________________\n\n";
        std::cout << " | " << std::left << std::setw(15) << "UserName" <<
        " | " << std::left << std::setw(35) << "Full Name" <<
        " | " << std::left << std::setw(15) << "Phone" <<
        " | " << std::left << std::setw(30) << "Email" <<
        " | " << std::left << std::setw(15) << "PassWord" <<
        " | " << std::left << std::setw(15) << "Permissions" << " |\n";
        std::cout << "  _____________________________________________________________________________________________________________________________________________\n";

        for(BankUser::clsUser &user : vUsers)
        {
            _PrintUserReordLine(user);
        }
        std::cout << "  _____________________________________________________________________________________________________________________________________________\n";
    }
} // namespace UserListScreen
