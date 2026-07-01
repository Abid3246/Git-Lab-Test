//Count Characters Without White Space

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    int count = 0;

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] != ' ' && text[i] != '\t')
        {
            count++;
        }
    }

    cout << "Character Count = " << count << endl;

    return 0;
}
