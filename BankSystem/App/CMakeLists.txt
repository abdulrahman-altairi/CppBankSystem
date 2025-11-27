project(App LANGUAGES CXX)

# set(CMAKE_WIN32_EXECUTABLE OFF)
add_executable(App
    src/main.cpp

    src/Screen.cpp
    src/MainScreen.cpp
    
    src/Clients/ClientListScreen.cpp
    src/Clients/AddClientScreen.cpp
    src/Clients/DeleteClientScreen.cpp
    src/Clients/UpdateClientScreen.cpp
    src/Clients/FindClientScreen.cpp

    src/Transactions/TransactionsMenuScreen.cpp
    src/Transactions/DepositScreen.cpp
    src/Transactions/WithdrawScreen.cpp
    src/Transactions/TotalBalanceScreen.cpp
    src/Transactions/TransferScreen.cpp
    src/Transactions/TransferLogScreen.cpp

    src/Users/UsersMenuScreen.cpp
    src/Users/UserListScreen.cpp
    src/Users/AddUserScreen.cpp
    src/Users/DeleteUserScreen.cpp
    src/Users/UpdateUserScreen.cpp
    src/Users/FindUserScreen.cpp

    src/Authentication/LoginScreen.cpp
    src/Authentication/LoginHistoryScreen.cpp

    src/Currencies/CurrenciesMenuScreen.cpp
    src/Currencies/CurrencyListScreen.cpp
    src/Currencies/FindCurrencyScreen.cpp
    src/Currencies/UpdateCurrencyScreen.cpp
    src/Currencies/CurrencyCalculatorScreen.cpp
)

target_include_directories(App PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# ربط التطبيق بمكتبة BankSystem وباقي المكتبات (إذا لم تكن BankSystem تربطهم PUBLIC)
target_link_libraries(App PRIVATE
    BankSystem
    # إذا أردت ربط مباشرة: DateTimeLib StringLib ...
    DateTimeLib
    StringLib
    UtilLib
    InputValidateLib
    PeriodLib
)

target_compile_features(App PUBLIC cxx_std_17)

if (MSVC)
    target_compile_options(App PRIVATE /W4)
else()
    target_compile_options(App PRIVATE -Wall -Wextra -Wpedantic)
endif()

set_target_properties(App PROPERTIES OUTPUT_NAME "BankSystem")