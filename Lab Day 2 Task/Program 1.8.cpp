//Show Initials

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string text;

    cout << "Enter a sentence: ";
    getline(cin, text);

    if (text.length() > 0)
    {
        cout << text[0];
    }

    for (int i = 1; i < text.length(); i++)
    {
        if (text[i - 1] == ' ')
        {
            cout << text[i];
        }
    }

    cout << endl;

    return 0;
}
