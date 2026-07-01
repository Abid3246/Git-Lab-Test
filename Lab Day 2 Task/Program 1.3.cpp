//Count Vowels, Consonants and Digits

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    int vowels = 0;
    int consonants = 0;
    int digits = 0;

    for (int i = 0; i < text.length(); i++)
    {
        char ch = text[i];

        if (isdigit(ch))
        {
            digits++;
        }
        else if (isalpha(ch))
        {
            ch = tolower(ch);

            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }
    cout << "Vowels = " << vowels << endl;
    cout << "Consonants = " << consonants << endl;
    cout << "Digits = " << digits << endl;

    return 0;
}
