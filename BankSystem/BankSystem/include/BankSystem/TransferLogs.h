#pragma once
#include "../../../Libraries/DateTimeLib/include/MyDateTimeLib/DateTime.h"
#include "Client.h"
#include "User.h"
#include "../Global.h"

namespace TransferLogs
{
    class clsTransferLogs
    {
    private:
        std::string _dateTime;
        std::string _sourceBalanceAfterTransfer;
        std::string _targetBalanceAfterTransfer;
        double _amount;
        double _sourceBalanceATRTransfer;
        double _targetBalanceATRTransfer;
        std::string _userName;

        static std::string _ConvertTransferObjectToLineDate(const clsTransferLogs &transferLog, std::string separator = "#//#");

        static clsTransferLogs _ConvertLineDateToTransferObject(std::string lineDate, std::string separator = "#//#");

        static void _AddDateToFile(std::string fileName, std::string lineDate);

        clsTransferLogs _PluckAndMerge(BankClient::clsClient sourceClient, BankClient::clsClient targetClient, BankUser::clsUser user, double amount);

        static std::vector<clsTransferLogs> _LoadDateFromTransferLogsFile(std::string fileName);

    public:
        std::string DateTime();

        std::string SourceAccountNumber();

        std::string TargetAccountNumber();

        double Amount();

        double SourceBalance();

        double TargetBalance();

        std::string UserName();
        
        static void LogTransaction(BankClient::clsClient sourceClient,
                                   BankClient::clsClient targetClient,
                                   BankUser::clsUser user,
                                   double amount);
        
        static std::vector<clsTransferLogs> GetTransferLogsList();

        
    };
} // namespace TransferLogs
