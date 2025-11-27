#include "Authentication/LoginHistoryScreen.h"

namespace LoginHistoryScreen
{
    void clsLoginHistoryScreen::_PrintRegisterLog(RegisterLogs::clsRegisterLogs registerLog)
    {
        std::cout << " | " << std::left << std::setw(23) << registerLog.DateTime() << " | " << 
        std::left << std::setw(25) << registerLog.UserName() << " | " << 
        std::left << std::setw(20) << registerLog.PassWord() << " | " << 
        std::left << std::setw(15) << std::to_string(registerLog.Permissions()) << " |\n";
    }

    void clsLoginHistoryScreen::ShowLoginHistoryScreen()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eShowRegisterList))
        {
            return;
        }


        std::vector<RegisterLogs::clsRegisterLogs> vRegisterLogs = RegisterLogs::clsRegisterLogs::GetRegisterLogsList();
        std::string title = "Login History Screen";
        std::string subTitle = "(" + std::to_string(vRegisterLogs.size()) + ") Record(s).";
        _DrawScreenHeader(title, subTitle);

        std::cout << "\n  ______________________________________________________________________________________________\n\n";
        std::cout << " | " << std::left << std::setw(23) << "Date       &      Time" << " | " << 
        std::left << std::setw(25) << "UserName" << " | " << 
        std::left << std::setw(20) << "PassWord" << " | " << 
        std::left << std::setw(15) << "Permissions" << " |";
        std::cout << "\n  ______________________________________________________________________________________________\n";
        
        if(vRegisterLogs.size() > 0)
        {
            for(RegisterLogs::clsRegisterLogs & registerLog : vRegisterLogs)
            {
                _PrintRegisterLog(registerLog);
            }
            std::cout << "\n  ______________________________________________________________________________________________\n";
        }
        else
        {
            std::cout << "No Data In Register DataBase.\n";
        }
    }
} // namespace LoginHistoryScreen
