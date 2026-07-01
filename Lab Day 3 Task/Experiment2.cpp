#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool isKeyword(string word)
{
    string keywords[] =
    {
        "int", "float", "double", "char", "bool",
        "if", "else", "for", "while", "do",
        "switch", "case", "break", "continue",
        "return", "class", "public", "private",
        "protected", "void", "const", "static",
        "using", "namespace", "include", "new",
        "delete", "true", "false"
    };

    int size = sizeof(keywords) / sizeof(keywords[0]);

    for (int i = 0; i < size; i++)
    {
        if (word == keywords[i])
        {
            return true;
        }
    }

    return false;
}

bool isValidIdentifier(string name)
{
    if (name.length() == 0)
    {
        cout << "Invalid: Empty variable name" << endl;
        return false;
    }

    if (!(isalpha(name[0]) || name[0] == '_'))
    {
        cout << "Invalid: The first character must be a letter or underscore" << endl;
        return false;
    }

    for (int i = 1; i < name.length(); i++)
    {
        if (!(isalnum(name[i]) || name[i] == '_'))
        {
            cout << "Invalid: '" << name[i] << "' is not allowed" << endl;
            return false;
        }
    }

    if (isKeyword(name))
    {
        cout << "Invalid: Reserved keyword" << endl;
        return false;
    }

    return true;
}

int main()
{
    string name;

    cout << "Enter a variable name: ";
    cin >> name;

    if (isValidIdentifier(name))
    {
        cout << "Valid variable name" << endl;
    }

    return 0;
}
