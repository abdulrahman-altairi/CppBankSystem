#pragma once
#include <iostream>
#include <string>
#include <vector>

namespace MyStringLib
{
    // Suggestion: Consider adding more counting options in the future (digits, symbols, etc.)
    enum enWhatToCount
    {
        CapitalLetters = 0,
        SmallLetters = 1,
        All = 2
    };

    class clsString
    {
    private:
        std::string _value; 

    public:
        // =====================================
        // Constructors / Destructor
        // =====================================

        clsString();
        clsString(const std::string &value);

        ~clsString();

        // =====================================
        // Setter / Getter
        // =====================================

        void SetValue(const std::string &value);
        std::string Value() const;

        // ==================================================
        //           Static + Non-Static Methods
        // ==================================================

        static short Length(const std::string &text);
        short Length() const;

        static short CountWords(const std::string &text);
        short CountWords() const;

        // ------------------------------
        // PrintFirstCharacterOfEachWord
        // ------------------------------

        static void PrintFirstCharacterOfEachWord(const std::string &text); // ✔ New clearer name

        void PrintFirstCharacterOfEachWord() const; // ✔ New clearer name

        // ------------------------------
        // CapitalizeFirstLetterOfEachWord
        // ------------------------------

        static std::string CapitalizeFirstLetterOfEachWord(std::string text); // ✔ New clearer name

        void CapitalizeFirstLetterOfEachWord(); // ✔ New clearer name

        // ------------------------------
        // DecapitalizeFirstLetterOfEachWord
        // ------------------------------

        static std::string DecapitalizeFirstLetterOfEachWord(std::string text); // ✔ New clearer name

        void DecapitalizeFirstLetterOfEachWord(); // ✔ New clearer name

        // Converts the entire text to uppercase.
        static std::string UpperAllString(std::string text);
        void UpperAllString();

        // Converts the entire text to lowercase.
        static std::string LowerAllString(std::string text);
        void LowerAllString();

        static char InvertCharacterCase(char letter);

        // Inverts the case of all characters in the string.
        static std::string InvertAllLettersCase(std::string text);
        void InvertAllLettersCase();

        // Counts letters based on the enum filter.
        static short CountLetters(std::string text, enWhatToCount whatToCount = enWhatToCount::All);
        short CountLetters(enWhatToCount whatToCount = enWhatToCount::All) const;

        static short CountCapitalLetters(std::string text);
        short CountCapitalLetters() const;

        static short CountSmallLetters(std::string text);
        short CountSmallLetters() const;

        static short CountSpecificLetter(std::string text, char letter, bool matchCase = true);
        short CountSpecificLetter(char letter, bool matchCase = true) const;

        static bool IsVowel(char letter);

        static short CountVowels(std::string text);
        short CountVowels() const;

        static void PrintAllVowels(const std::string text);
        void PrintAllVowels() const;

        static std::vector<std::string> Split(std::string text, std::string delimiter = " ");
        std::vector<std::string> Split(std::string delimiter = " ");

        static std::string TrimLeft(std::string text);
        void TrimLeft();

        static std::string TrimRight(std::string text);
        void TrimRight();

        static std::string Trim(std::string text);
        void Trim();

        static std::string Join(const std::vector<std::string> vectorStrings, const std::string delimiter = " ");
        static std::string Join(const std::string arrayStrings[], const short length, const std::string delimiter = " ");

        static std::string ReverseString(const std::string text, const std::string delimiter = " ");
        void ReverseString(const std::string delimiter = " ");

        static std::string ReplaceWord(std::string text, std::string wordToReplace, std::string replaceTo, bool matchCase = true);
        void ReplaceWord(std::string wordToReplace, std::string replaceTo, bool matchCase = true);

        static std::string RemovePunctuations(const std::string text);
        void RemovePunctuations();
    };
}
