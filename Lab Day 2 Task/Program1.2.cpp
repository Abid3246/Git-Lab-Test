//Count Spaces in a String

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    int spaces = 0;

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] == ' ')
        {
            spaces++;
        }
    }

    cout << "Spaces = " << spaces << endl;

    return 0;
}
