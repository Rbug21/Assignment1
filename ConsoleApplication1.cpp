/ Problem 1
#include <iostream>
using namespace std;

// Function prototype
bool isVowel(char ch);

int main()
{
    string input;
    int vowelCount = 0;

    cout << "Enter a sequence of characters: ";
    getline(cin, input);

    for (int i = 0; i < input.length(); i++)
    {
        if (isVowel(input[i]))
        {
            vowelCount++;
        }
    }

    cout << "Number of vowels: " << vowelCount << endl;

    return 0;
}
// Function definition
bool isVowel(char ch)
{
    ch = tolower(ch);

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        return true;
    else
        return false;
}
