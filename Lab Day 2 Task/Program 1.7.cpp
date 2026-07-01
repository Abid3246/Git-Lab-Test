//Character Shifting (Caesar Cipher)

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] >= 'a' && text[i] <= 'z')
        {
            text[i] = ((text[i] - 'a' + 3) % 26) + 'a';
        }
        else if (text[i] >= 'A' && text[i] <= 'Z')
        {
            text[i] = ((text[i] - 'A' + 3) % 26) + 'A';
        }
    }

    cout << text << endl;

    return 0;
}
