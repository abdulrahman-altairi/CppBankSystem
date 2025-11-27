#pragma once

#include "include/BankSystem/User.h"

extern const std::string ClientsFile;
extern const std::string UsersFile;
extern const std::string RegisterLogsFile;
extern const std::string TransferLogsFile;
extern const std::string CurrenciesFile;

extern BankUser::clsUser currentUser;
extern bool IsLoggedIn;
