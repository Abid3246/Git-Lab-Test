#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool isIdentifier(string value)
{
    if (value.length() == 0)
    {
        return false;
    }

    if (!(isalpha(value[0]) || value[0] == '_'))
    {
        return false;
    }

    for (int i = 1; i < value.length(); i++)
    {
        if (!(isalnum(value[i]) || value[i] == '_'))
        {
            return false;
        }
    }

    return true;
}

bool isNumber(string value)
{
    if (value.length() == 0)
    {
        return false;
    }

    for (int i = 0; i < value.length(); i++)
    {
        if (!isdigit(value[i]))
        {
            return false;
        }
    }

    return true;
}

bool isOperand(string value)
{
    if (isIdentifier(value))
    {
        return true;
    }

    if (isNumber(value))
    {
        return true;
    }

    return false;
}

int main()
{
    string token[6];

    cout << "Enter the statement as 6 separate tokens:" << endl;
    cout << "Example: total = price + 5 ;" << endl << endl;

    for (int i = 0; i < 6; i++)
    {
        cin >> token[i];
    }

    if (!isIdentifier(token[0]))
    {
        cout << "Syntax Error: Invalid identifier." << endl;
    }
    else if (token[1] != "=")
    {
        cout << "Syntax Error: Expected '=' after identifier." << endl;
    }
    else if (!isOperand(token[2]))
    {
        cout << "Syntax Error: Expected first operand." << endl;
    }
    else if (!(token[3] == "+" || token[3] == "-" || token[3] == "*" || token[3] == "/"))
    {
        cout << "Syntax Error: Expected arithmetic operator." << endl;
    }
    else if (!isOperand(token[4]))
    {
        cout << "Syntax Error: Expected second operand." << endl;
    }
    else if (token[5] != ";")
    {
        cout << "Syntax Error: Missing semicolon." << endl;
    }
    else
    {
        cout << "Syntax is valid." << endl;
    }

    return 0;
}
