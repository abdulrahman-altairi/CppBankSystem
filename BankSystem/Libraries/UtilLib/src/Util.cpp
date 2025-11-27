#include "MyUtilLib/Util.h"

namespace MyUtilLib
{
    // ====================== Random Generators =====================

    void clsUtil::Srand()
    {
        srand((unsigned)time(NULL));
    }

    int clsUtil::RandomNumber(int min, int max)
    {
        int random = rand() % (max - min + 1) + min;
        return random;
    }

    char clsUtil::GenerateRandomCharacter(enCharacterType characterType)
    {
        switch (characterType)
        {
        case enCharacterType::CapitalLetter:
            return char(RandomNumber(65, 90));
            break;

        case enCharacterType::SmallLetter:
            return char(RandomNumber(97, 122));
            break;

        case enCharacterType::Digit:
            return char(RandomNumber(48, 57));
            break;

        case enCharacterType::SpecialCharacter:
        {
            char specialCharacters[] = {
                '!', '"', '#', '$', '%', '&', '\'', '(', ')', '*',
                '+', ',', '-', '.', '/', ':', ';', '<', '=', '>',
                '?', '@', '[', '\\', ']', '^', '_', '`', '{', '|',
                '}', '~'};
            return specialCharacters[RandomNumber(1, 32)];
        }
        break;

        case enCharacterType::MixCharacter:
            return char(RandomNumber(33, 126));
            break;

        case enCharacterType::CSDCharecter:
        {
            int ranges[][2] = {{48, 57}, {65, 90}, {97, 122}}; // Digit, Capital, Small
            int selectedRange = RandomNumber(0, 2);            // Randomly choose one of the 3
            return char(RandomNumber(ranges[selectedRange][0], ranges[selectedRange][1]));
        }
        break;
        }
    }

    std::string clsUtil::GenerateWord(short lengthWord, enCharacterType characterType)
    {
        std::string word = "";
        for (short i = 0; i < lengthWord; i++)
        {
            word += GenerateRandomCharacter(characterType);
        }
        return word;
    }

    std::string clsUtil::GenerateKye(enCharacterType characterType)
    {
        std::string key = "";
        key += GenerateWord(4, characterType) + "-";
        key += GenerateWord(4, characterType) + "-";
        key += GenerateWord(4, characterType) + "-";
        key += GenerateWord(4, characterType);

        return key;
    }

    void clsUtil::GenerateKyes(std::string arrKeys[], int numKeys, enCharacterType characterType)
    {
        for (int i = 0; i < numKeys; i++)
        {
            arrKeys[i] = GenerateKye(characterType);
        }
    }

    // ====================== Swap Methods =====================

    void clsUtil::Swap(int &num1, int &num2)
    {
        int tempInt;

        tempInt = num1;
        num1 = num2;
        num2 = tempInt;
    }

    void clsUtil::Swap(double &num1, double &num2)
    {
        int tempDob;

        tempDob = num1;
        num1 = num2;
        num2 = tempDob;
    }

    void clsUtil::Swap(std::string &str1, std::string &str2)
    {
        std::string tempStr;

        tempStr = str1;
        str1 = str2;
        str2 = tempStr;
    }

    void clsUtil::Swap(MyDateTimeLib::clsDateTime &clsDate1, MyDateTimeLib::clsDateTime &clsDate2)
    {
        // MyDateTimeLib::clsDateTime tempclsDate;

        // tempclsDate = clsDate1;
        // clsDate1 = clsDate2;
        // clsDate2 = tempclsDate;

        MyDateTimeLib::clsDateTime::Swap(clsDate1, clsDate2);
    }

    void clsUtil::Swap(bool &boolean1, bool &boolean2)
    {
        bool tempBoolean;

        tempBoolean = boolean1;
        boolean1 = boolean2;
        boolean2 = tempBoolean;
    }

    void clsUtil::Swap(char &c1, char &c2)
    {
        char tempC;

        tempC = c1;
        c1 = c2;
        c2 = tempC;
    }

    // ====================== Array Utilities =====================
    void clsUtil::ShuffleArray(std::string arrString[], int size)
    {
        for (int i = 0; i <= size - 1; i++)
        {
            int j = RandomNumber(0, i);
            Swap(arrString[i], arrString[j]);
        }
    }

    void clsUtil::ShuffleArray(int arrInt[], int size)
    {
        for (int i = 0; i < size; i++)
        {
            int j = RandomNumber(0, i);
            Swap(arrInt[i], arrInt[j]);
        }
    }

    void clsUtil::FillArrayWithRandomInteger(int arrInt[], int size, int minRandom, int maxRandom)
    {
        for (int i = 0; i < size; i++)
        {
            arrInt[i] = RandomNumber(minRandom, maxRandom);
        }
    }

    void clsUtil::FillArrayWithRandomWord(std::string arrString[], int size, short lengthWord, enCharacterType characterType)
    {
        for (int i = 0; i < size; i++)
        {
            arrString[i] = GenerateWord(lengthWord, characterType);
        }
    }

    void clsUtil::FillArrayWithRandomKeys(std::string arrKeys[], int size, enCharacterType characterType)
    {
        for (int i = 0; i < size; i++)
        {
            arrKeys[i] = GenerateKye(characterType);
        }
    }

    // ====================== Text Encryption =====================

    std::string clsUtil::EncryptText(std::string text, short encryptionKey)
    {
        for (size_t i = 0; i < text.length(); i++)
        {
            text[i] = char((int)text[i] - encryptionKey);
        }
        return text;
    }

    std::string clsUtil::DncryptText(std::string text, short encryptionKey)
    {
        for (size_t i = 0; i < text.length(); i++)
        {
            text[i] = char((int)text[i] + encryptionKey);
        }
        return text;
    }

    // ====================== Formatting Utilitie =====================

    std::string clsUtil::Tabs(short numberOfTabs)
    {
        std::string tabs = "";
        for (short i = 0; i < numberOfTabs; i++)
        {
            tabs += "\t";
        }
        return tabs;
    }

    // ===== Words Of Numbers =====

    static std::string below20[] = {
        "", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen",
        "Sixteen", "Seventeen", "Eighteen", "Nineteen"};

    static std::string tensWords[] = {
        "", "", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

    static std::string thousands[] = {
        "", "Thousand", "Million", "Billion", "Trillion"};


    static std::string ThreeDigitsToWords(int n)
    {
        std::string result = "";

        if (n >= 100)
        {
            result += below20[n / 100] + std::string(" Hundred ");
            n %= 100;
        }

        if (n >= 20)
        {
            result += tensWords[n / 10] + " ";
            n %= 10;
        }

        if (n > 0)
            result += below20[n] + " ";

        return result;
    }


    static std::string IntegerToWords(long long num)
    {
        if (num == 0)
            return "Zero";

        std::string result = "";
        int idx = 0;

        while (num > 0)
        {
            int chunk = num % 1000;
            if (chunk > 0)
            {
                result = ThreeDigitsToWords(chunk) + thousands[idx] + " " + result;
            }
            num /= 1000;
            idx++;
        }

        return result;
    }

    static std::string DecimalToWords(const std::string &dec)
    {
        std::string result = "";
        for (char c : dec)
        {
            result += below20[c - '0'] + " ";
        }
        return result;
    }


    std::string clsUtil::NumberToText(double number, int decimalDigits)
    {

        std::ostringstream oss;
        oss << std::fixed << std::setprecision(15) << number;
        std::string s = oss.str();

        while (!s.empty() && s.back() == '0')
            s.pop_back();
        if (!s.empty() && s.back() == '.')
            s.pop_back();

        size_t dot = s.find('.');
        std::string intPart = (dot == std::string::npos) ? s : s.substr(0, dot);
        std::string decPart = (dot == std::string::npos) ? "" : s.substr(dot + 1);

        if (decimalDigits == 0)
        {
            decPart = "";
        }
        else if (decimalDigits > 0)
        {
            if (decPart.length() > (size_t)decimalDigits)
                decPart = decPart.substr(0, decimalDigits);
        }

        while (!decPart.empty() && decPart.back() == '0')
            decPart.pop_back();

        long long intValue = std::stoll(intPart);
        std::string words = IntegerToWords(intValue);

        if (!decPart.empty())
        {
            words += "Point ";
            words += DecimalToWords(decPart);
        }

        return words;
    }

}