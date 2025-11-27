#include "MyStringLib/String.h"
#include <cctype>
#include "String.h"

namespace MyStringLib
{
    // =============================
    // Constructors / Destructor
    // =============================

    clsString::clsString() : _value("") {}
    clsString::clsString(const std::string &value) : _value(value) {}
    clsString::~clsString() {}

    // =============================
    // Getters / Setters
    // =============================

    void clsString::SetValue(const std::string &value)
    {
        _value = value;
    }

    std::string clsString::Value() const
    {
        return _value;
    }

    // ==================================================
    //           Static + Non-Static Methods
    // ==================================================

    short clsString::Length(const std::string &text)
    {
        return static_cast<short>(text.length());
    }

    short clsString::Length() const
    {
        return Length(_value);
    }

    short clsString::CountWords(const std::string &text)
    {
        // Explanation:
        // - inWord tracks whether we are currently inside a word.
        // - When transitioning from space → non-space, we found a new word.

        short counter = 0;
        bool inWord = false;

        for (char c : text)
        {
            if (isspace(c))
            {
                inWord = false;
            }
            else if (!inWord)
            {
                inWord = true;
                counter++;
            }
        }
        return counter;
    }

    short clsString::CountWords() const
    {
        return CountWords(_value);
    }

    // ==================================================
    // PrintFirstCharacterOfEachWord
    // ==================================================

    void clsString::PrintFirstCharacterOfEachWord(const std::string &text)
    {
        // This method prints the first character of every word on a new line.

        bool isFirstCharacter = true;

        for (size_t i = 0; i < text.length(); i++)
        {
            if (text[i] != ' ' && isFirstCharacter)
            {
                std::cout << text[i] << std::endl;
            }
            isFirstCharacter = (text[i] == ' ');
        }
    }

    void clsString::PrintFirstCharacterOfEachWord() const
    {
        PrintFirstCharacterOfEachWord(_value);
    }

    // ==================================================
    // CapitalizeFirstLetterOfEachWord
    // ==================================================


    std::string clsString::CapitalizeFirstLetterOfEachWord(std::string text)
    {
        bool isFirstCharacter = true;

        for (size_t i = 0; i < text.length(); i++)
        {
            if (text[i] != ' ' && isFirstCharacter)
                text[i] = toupper(text[i]);

            isFirstCharacter = (text[i] == ' ');
        }

        return text;
    }

    void clsString::CapitalizeFirstLetterOfEachWord()
    {
        _value = CapitalizeFirstLetterOfEachWord(_value);
    }

    // ==================================================
    // DecapitalizeFirstLetterOfEachWord
    // ==================================================

    std::string clsString::DecapitalizeFirstLetterOfEachWord(std::string text)
    {
        bool isFirstCharacter = true;

        for (size_t i = 0; i < text.length(); i++)
        {
            if (text[i] != ' ' && isFirstCharacter)
                text[i] = tolower(text[i]);

            isFirstCharacter = (text[i] == ' ');
        }

        return text;
    }

    void clsString::DecapitalizeFirstLetterOfEachWord()
    {
        _value = DecapitalizeFirstLetterOfEachWord(_value);
    }

    std::string clsString::UpperAllString(std::string text)
    {
        for (char &c : text)
            c = toupper(c);
        return text;
    }

    void clsString::UpperAllString()
    {
        _value = UpperAllString(_value);
    }

    std::string clsString::LowerAllString(std::string text)
    {
        for (char &c : text)
            c = tolower(c);
        return text;
    }

    void clsString::LowerAllString()
    {
        _value = LowerAllString(_value);
    }

    char clsString::InvertCharacterCase(char letter)
    {
        if (letter == ' ')
            return letter;

        return isupper(letter) ? tolower(letter) : toupper(letter);
    }

    std::string clsString::InvertAllLettersCase(std::string text)
    {
        for (char &c : text)
        {
            c = InvertCharacterCase(c);
        }
        return text;
    }

    void clsString::InvertAllLettersCase()
    {
        _value = InvertAllLettersCase(_value);
    }

    short clsString::CountLetters(std::string text, enWhatToCount whatToCount)
    {
        if (whatToCount == enWhatToCount::All)
            return text.length(); // Counts all characters including spaces

        short counter = 0;

        for (char &c : text)
        {
            if (c == ' ')
                continue;

            if (whatToCount == enWhatToCount::CapitalLetters && isupper(c))
                counter++;

            if (whatToCount == enWhatToCount::SmallLetters && islower(c))
                counter++;
        }

        return counter;
    }

    short clsString::CountLetters(enWhatToCount whatToCount) const
    {
        return CountLetters(_value, whatToCount);
    }

    short clsString::CountCapitalLetters(std::string text)
    {
        return CountLetters(text, enWhatToCount::CapitalLetters);
    }

    short clsString::CountCapitalLetters() const
    {
        return CountCapitalLetters(_value);
    }

    short clsString::CountSmallLetters(std::string text)
    {
        return CountLetters(text, enWhatToCount::SmallLetters);
    }

    short clsString::CountSmallLetters() const
    {
        return CountSmallLetters(_value);
    }

    short clsString::CountSpecificLetter(std::string text, char letter, bool matchCase)
    {
        short counter = 0;

        for (char &c : text)
        {
            if (matchCase)
            {
                if (c == letter)
                    counter++;
            }
            else
            {
                if (tolower(c) == tolower(letter))
                    counter++;
            }
        }

        return counter;
    }

    short clsString::CountSpecificLetter(char letter, bool matchCase) const
    {
        return CountSpecificLetter(_value, letter, matchCase);
    }

    bool clsString::IsVowel(char letter)
    {
        letter = tolower(letter);
        return (letter == 'a') || (letter == 'e') || (letter == 'i') || (letter == 'o') || (letter == 'u');
    }

    short clsString::CountVowels(std::string text)
    {
        short counter = 0;
        for (char &c : text)
        {
            if (IsVowel(c))
                counter++;
        }
        return counter;
    }

    short clsString::CountVowels() const
    {
        return CountVowels(_value);
    }


    void clsString::PrintAllVowels(const std::string text)
    {
        for (const char &c : text)
        {
            if (IsVowel(c))
                std::cout << c << std::endl;
        }
    }

    void clsString::PrintAllVowels() const
    {
        PrintAllVowels(_value);
    }
    std::vector<std::string> clsString::Split(std::string text, std::string delimiter)
    {
        //  Iteratively extracts tokens split by a delimiter.

        short pos = 0;
        std::string extractedWord;
        std::vector<std::string> vectorStrings; 

        while ((pos = text.find(delimiter)) != std::string::npos)
        {
            extractedWord = text.substr(0, pos);

                vectorStrings.push_back(extractedWord);

            text.erase(0, pos + delimiter.length());
        }
        if (!text.empty())
            vectorStrings.push_back(text);

        return vectorStrings;
    }

    std::vector<std::string> clsString::Split(std::string delimiter)
    {
        return Split(_value, delimiter);
    }

    std::string clsString::TrimLeft(std::string text)
    {
        //  Removes leading spaces only.

        size_t textLength = text.length();
        for (size_t i = 0; i < textLength; i++)
        {
            if (text[i] != ' ')
            {
                return text.substr(i, textLength - i);
            }
        }
        return "";
    }

    void clsString::TrimLeft()
    {
        _value = TrimLeft(_value);
    }

    std::string clsString::TrimRight(std::string text)
    {

        size_t textLength = text.length();
        if (textLength == 0)
            return "";

        for (size_t i = textLength; i-- > 0;)
        {
            if (text[i] != ' ')
            {
                return text.substr(0, i + 1);
            }
        }
        return "";
    }

    void clsString::TrimRight()
    {
        _value = TrimRight(_value);
    }

    std::string clsString::Trim(std::string text)
    {
        //  Applies TrimRight then TrimLeft.
        return TrimLeft(TrimRight(text));
    }

    void clsString::Trim()
    {
        _value = Trim(_value);
    }

    std::string clsString::Join(const std::vector<std::string> vectorStrings, const std::string delimiter)
    {
        //  Joins vector of strings with a delimiter.

        if (vectorStrings.empty())
            return "";

        std::string combinedText;

        for (size_t i = 0; i < vectorStrings.size(); i++)
        {
            combinedText += vectorStrings[i];
            if (i < vectorStrings.size() - 1)
                combinedText += delimiter;
        }

        return combinedText;
    }

    std::string clsString::Join(const std::string arrayStrings[], const short length, const std::string delimiter)
    {
        //  Joins raw array of strings.

        if (length <= 0)
            return "";

        std::string combinedText;

        for (short i = 0; i < length; i++)
        {
            combinedText += arrayStrings[i];
            if (i < length - 1)
                combinedText += delimiter;
        }

        return combinedText;
    }

    std::string clsString::ReverseString(const std::string text, const std::string delimiter)
    {
        //  Splits text then reverses order of tokens.

        std::vector<std::string> vectorStrings = Split(text, delimiter);
        if (vectorStrings.empty())
            return "";

        std::string reversedText;

        std::vector<std::string>::iterator iter = vectorStrings.end();

        while (iter != vectorStrings.begin())
        {
            --iter;
            reversedText += *iter;

            if (iter != vectorStrings.begin())
                reversedText += delimiter;
        }

        return reversedText;
    }

    void clsString::ReverseString(const std::string delimiter)
    {
        _value = ReverseString(_value, delimiter);
    }

    std::string clsString::ReplaceWord(std::string text, std::string wordToReplace, std::string replaceTo, bool matchCase)
    {
        //  Replaces whole words based on case sensitivity mode.
        // NOTE: This method internally depends on LowerAllString, not defined here.
        // Suggestion: Add documentation or ensure implementation is included.

        std::size_t pos = 0;

        if (matchCase)
        {
            pos = text.find(wordToReplace);
            while (pos != std::string::npos)
            {
                text.replace(pos, wordToReplace.length(), replaceTo);
                pos = text.find(wordToReplace, pos + replaceTo.length());
            }
        }
        else
        {
            //  Case-insensitive search using lower-case mirrored version of string.
            std::string lowerText = LowerAllString(text);
            std::string lowerWord = LowerAllString(wordToReplace);

            pos = lowerText.find(lowerWord);
            while (pos != std::string::npos)
            {
                text.replace(pos, wordToReplace.length(), replaceTo);
                lowerText = LowerAllString(text);
                pos = lowerText.find(lowerWord, pos + replaceTo.length());
            }
        }

        return text;
    }

    void clsString::ReplaceWord(std::string wordToReplace, std::string replaceTo, bool matchCase)
    {
        _value = ReplaceWord(_value, wordToReplace, replaceTo, matchCase);
    }

    std::string clsString::RemovePunctuations(const std::string text)
    {
        //  Removes characters classified as punctuation by <cctype>.

        std::string cleanText;
        for (const char &c : text)
        {
            if (!ispunct(c))
                cleanText += c;
        }
        return cleanText;
    }

    void clsString::RemovePunctuations()
    {
        _value = RemovePunctuations(_value);
    }

}
