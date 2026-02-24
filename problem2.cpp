// Problem 2
#include <iostream>
#include <string>
using namespace std;

// Function prototypes
bool isVowel(char ch);
string removeVowels(string str);

int main()
{
    string input;
    cout << "Enter a string: ";
    getline(cin, input);
    input = removeVowels(input);
    cout << "String after removing vowels: " << input << endl;
    return 0;
}
bool isVowel(char ch)
{
    ch = tolower(ch);

    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}
string removeVowels(string str)
{
    int i = 0;

    while (i < str.length())
    {
        if (isVowel(str[i]))
        {
            str = str.substr(0, i) + str.substr(i + 1);
        }
        else
        {
          i++;
        }
    }

    return str;
}