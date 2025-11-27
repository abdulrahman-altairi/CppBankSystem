#include "BankSystem/TransferLogs.h"
#include <fstream>

namespace TransferLogs
{
    std::string clsTransferLogs::_ConvertTransferObjectToLineDate(const clsTransferLogs& transferLog, std::string separator)
    {
        std::string lineDate = "";
        lineDate += transferLog._dateTime + separator;
        lineDate += transferLog._sourceBalanceAfterTransfer + separator;
        lineDate += transferLog._targetBalanceAfterTransfer + separator;
        lineDate += std::to_string(transferLog._amount) + separator;
        lineDate += std::to_string(transferLog._sourceBalanceATRTransfer) + separator;
        lineDate += std::to_string(transferLog._targetBalanceATRTransfer) + separator;
        lineDate += transferLog._userName;

        return lineDate;
    }

    clsTransferLogs clsTransferLogs::_ConvertLineDateToTransferObject(std::string lineDate, std::string separator)
    {
        std::vector<std::string> vTransferLog = MyStringLib::clsString::Split(lineDate, separator);

        clsTransferLogs transferLog;
        transferLog._dateTime = vTransferLog[0];
        transferLog._sourceBalanceAfterTransfer = vTransferLog[1];
        transferLog._targetBalanceAfterTransfer = vTransferLog[2];
        transferLog._amount = std::stod(vTransferLog[3]);
        transferLog._sourceBalanceATRTransfer = std::stod(vTransferLog[4]);
        transferLog._targetBalanceATRTransfer = std::stod(vTransferLog[5]);
        transferLog._userName = vTransferLog[6];

        return transferLog;
    }

    clsTransferLogs clsTransferLogs::_PluckAndMerge(BankClient::clsClient sourceClient, BankClient::clsClient targetClient, BankUser::clsUser user, double amount)
    {
        MyDateTimeLib::clsDateTime dt;
        clsTransferLogs transferlog;
        transferlog._dateTime = dt.DateTimeToString();
        transferlog._sourceBalanceAfterTransfer = sourceClient.AccountNumber();
        transferlog._targetBalanceAfterTransfer = targetClient.AccountNumber();
        transferlog._amount = amount;
        transferlog._sourceBalanceATRTransfer = sourceClient.AccountBalance();
        transferlog._targetBalanceATRTransfer = targetClient.AccountBalance();
        transferlog._userName = user.UserName();

        return transferlog;
    }

    void clsTransferLogs::_AddDateToFile(std::string fileName, std::string lineDate)
    {
        std::fstream transferLogsFile;
        transferLogsFile.open(fileName, std::ios::out | std::ios::app);

        if(transferLogsFile.is_open())
        {
            transferLogsFile << lineDate << std::endl;
            transferLogsFile.close();
        }
    }

    void clsTransferLogs::LogTransaction( BankClient::clsClient sourceClient,
                                          BankClient::clsClient targetClient,
                                          BankUser::clsUser user,
                                         double amount)
    {
        clsTransferLogs transferLog;
        MyDateTimeLib::clsDateTime dt;
        transferLog._dateTime = dt.DateTimeToString();
        transferLog._sourceBalanceAfterTransfer = sourceClient.AccountNumber();
        transferLog._targetBalanceAfterTransfer = targetClient.AccountNumber();
        transferLog._amount = amount;
        transferLog._sourceBalanceATRTransfer = sourceClient.AccountBalance();
        transferLog._targetBalanceATRTransfer = targetClient.AccountBalance();
        transferLog._userName = user.UserName();

        std::string lineDate = _ConvertTransferObjectToLineDate(transferLog, "#//#");
        _AddDateToFile(TransferLogsFile, lineDate);
    }

    std::vector<clsTransferLogs> clsTransferLogs::_LoadDateFromTransferLogsFile(std::string fileName)
    {
        std::fstream transferLogsFile;
        transferLogsFile.open(fileName, std::ios::in);

        std::vector<clsTransferLogs> vTransferLogs;
        if(transferLogsFile.is_open())
        {
            std::string lineDate;
            clsTransferLogs transferLog;

            while (std::getline(transferLogsFile, lineDate))
            {
                transferLog = _ConvertLineDateToTransferObject(lineDate);
                vTransferLogs.push_back(transferLog);
            }
             
            
            transferLogsFile.close();
        }
        return vTransferLogs;
    }

    std::vector<clsTransferLogs> clsTransferLogs::GetTransferLogsList()
    {
        return _LoadDateFromTransferLogsFile(TransferLogsFile);
    }

    std::string clsTransferLogs::DateTime()
    {
        return _dateTime;
    }

    std::string clsTransferLogs::SourceAccountNumber()
    {
        return _sourceBalanceAfterTransfer;
    }

    std::string clsTransferLogs::TargetAccountNumber()
    {
        return _targetBalanceAfterTransfer;
    }

    double clsTransferLogs::Amount()
    {
        return _amount;
    }

    double clsTransferLogs::SourceBalance()
    {
        return _sourceBalanceATRTransfer;
    }

    double clsTransferLogs::TargetBalance()
    {
        return _targetBalanceATRTransfer;
    }

    std::string clsTransferLogs::UserName()
    {
        return _userName;
    }
} // namespace TransferLogs
