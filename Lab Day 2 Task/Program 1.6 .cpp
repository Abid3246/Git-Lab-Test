//Remove White Space

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string text;
    string result = "";

    cout << "Enter a string: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] != ' ')
        {
            result = result + text[i];
        }
    }

    cout << result << endl;

    return 0;
}
