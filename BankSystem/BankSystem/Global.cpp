#include "Global.h"

#include <filesystem>

std::string _GetDbPath(std::string fileName)
{
    std::string path = "Database/" + fileName;
    if (std::filesystem::exists(path)) return path;

    path = "../Database/" + fileName;
    if (std::filesystem::exists(path)) return path;

    path = "../../Database/" + fileName;
    if (std::filesystem::exists(path)) return path;

    return "Database/" + fileName;
}

const std::string ClientsFile = _GetDbPath("Clients.txt");
const std::string UsersFile   = _GetDbPath("Users.txt");
const std::string RegisterLogsFile   = _GetDbPath("RegisterLogs.txt");
const std::string TransferLogsFile   = _GetDbPath("TransferLogs.txt");
const std::string CurrenciesFile   = _GetDbPath("Currencies.txt");

BankUser::clsUser currentUser = BankUser::clsUser::Find("", "");

bool IsLoggedIn = true;
