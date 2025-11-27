#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <cmath>
#include "MyDateTimeLib/DateTime.h"

namespace MyUtilLib
{

    enum enCharacterType {CapitalLetter = 1, SmallLetter = 2, Digit = 3, SpecialCharacter = 4, MixCharacter = 5, CSDCharecter = 6};
    class clsUtil
    {
    private:
        
    public:

        // ====================== Random Generators =====================

        static void Srand();

        static int RandomNumber(int min, int max);

        static char GenerateRandomCharacter(enCharacterType characterType = enCharacterType::MixCharacter);

        static std::string GenerateWord(short lengthWord, enCharacterType characterType = enCharacterType::CSDCharecter);

        static std::string GenerateKye(enCharacterType characterType = enCharacterType::CSDCharecter);

        static void GenerateKyes(std::string arrKeys[], int numKeys, enCharacterType characterType = enCharacterType::CSDCharecter);

        // ====================== Swap Methods =====================

        static void Swap(int &num1, int &num2);

        static void Swap(double &num1, double &num2);

        static void Swap(std::string &str1, std::string &str2);

        static void Swap(MyDateTimeLib::clsDateTime &clsDate1, MyDateTimeLib::clsDateTime &clsDate2);

        static void Swap(bool &boolean1, bool &boolean2);

        static void Swap(char &c1, char &c2);

        // ====================== Array Utilities =====================

        static void ShuffleArray(std::string arrString[], int size);

        static void ShuffleArray(int arrInt[], int size);

        static void FillArrayWithRandomInteger(int arrInt[], int size, int minRandom, int maxRandom);

        static void FillArrayWithRandomWord(std::string arrString[], int size, short lengthWord, enCharacterType characterType = enCharacterType::CSDCharecter);

        static void FillArrayWithRandomKeys(std::string arrKeys[], int size, enCharacterType characterType = enCharacterType::CSDCharecter);

        // ====================== Text Encryption =====================

        static std::string EncryptText(std::string text, short encryptionKey);

        static std::string DncryptText(std::string text, short encryptionKey);

        // ====================== Formatting Utilitie =====================

        static std::string Tabs(short numberOfTabs);


        static std::string NumberToText(double number, int decimalDigits = 0);


    };
    
}