//Remove Special Characters

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
    string text;
    string result = "";

    cout << "Enter a string: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++)
    {
        if (isalnum(text[i]))
        {
            result = result + text[i];
        }
    }

    cout << result << endl;

    return 0;
}
