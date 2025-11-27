#include "../include/BankSystem/RegisterLogs.h"

namespace RegisterLogs
{
    std::string clsRegisterLogs::_ConvertRegisterLoginsObjectToLineDate(clsRegisterLogs registerLogins, std::string separator)
    {
        std::string lineDate = "";
        lineDate += registerLogins._dateTime + separator;
        lineDate += registerLogins._userName + separator;
        lineDate += MyUtilLib::clsUtil::EncryptText(registerLogins._passWord, 10) + separator;
        lineDate += std::to_string(registerLogins._permissions);

        return lineDate;
    }

    clsRegisterLogs clsRegisterLogs::_ConvertLineDateToRegisterLoginsObject(std::string lineDate, std::string separater)
    {
        std::vector<std::string> vRegisterLogin = MyStringLib::clsString::Split(lineDate, separater);
        clsRegisterLogs registerLogings;
        registerLogings._dateTime = vRegisterLogin[0];
        registerLogings._userName = vRegisterLogin[1];
        registerLogings._passWord = vRegisterLogin[2];
        registerLogings._permissions = std::stoi(vRegisterLogin[3]);

        return registerLogings;
    }

    void clsRegisterLogs::_AddDateToFile(std::string fileName, std::string lineDate)
    {
        std::fstream registerLogingsFile;
        registerLogingsFile.open(fileName, std::ios::out | std::ios::app);

        if (registerLogingsFile.is_open())
        {
            registerLogingsFile << lineDate << std::endl;
            registerLogingsFile.close();
        }
    }

    clsRegisterLogs clsRegisterLogs::_PluckAndMerge(MyDateTimeLib::clsDateTime dateTime, BankUser::clsUser currentUser)
    {
        clsRegisterLogs registerLogins;
        registerLogins._userName = currentUser.UserName();
        registerLogins._passWord = currentUser.PassWord();
        registerLogins._dateTime = dateTime.DateTimeToString();
        registerLogins._permissions = currentUser.Permissions();

        return registerLogins;
    }

    std::vector<clsRegisterLogs> clsRegisterLogs::_LoadDateRegisterLoginsFromFile(std::string fileName)
    {
        std::vector<clsRegisterLogs> vRegisterLogins;
        std::fstream registerLogingsFile;
        registerLogingsFile.open(fileName, std::ios::in);

        if(registerLogingsFile.is_open())
        {
            std::string lineDate;
            clsRegisterLogs registerLogin;
            while (std::getline(registerLogingsFile, lineDate))
            {
                registerLogin = _ConvertLineDateToRegisterLoginsObject(lineDate, "#//#");
                vRegisterLogins.push_back(registerLogin);
            }
            registerLogingsFile.close();
        }
        return vRegisterLogins;
    }

    void clsRegisterLogs::RegisterLogin(MyDateTimeLib::clsDateTime dateTime, BankUser::clsUser currentUser)
    {
        clsRegisterLogs registerLogins = _PluckAndMerge(dateTime, currentUser);
        std::string lineDate = _ConvertRegisterLoginsObjectToLineDate(registerLogins, "#//#");
        _AddDateToFile(RegisterLogsFile, lineDate);
    }

    std::vector<clsRegisterLogs> clsRegisterLogs::GetRegisterLogsList()
    {
        return _LoadDateRegisterLoginsFromFile(RegisterLogsFile);
    }

    std::string clsRegisterLogs::UserName()
    {
        return _userName;
    }

    std::string clsRegisterLogs::PassWord()
    {
        return _passWord;
    }

    std::string clsRegisterLogs::DateTime()
    {
        return _dateTime;
    }

    int clsRegisterLogs::Permissions()
    {
        return _permissions;
    }

} // namespace RegisterLogs
