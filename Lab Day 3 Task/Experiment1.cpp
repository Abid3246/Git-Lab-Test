#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

int main()
{
    char statement[200];

    cout << "Enter a statement: ";
    cin.getline(statement, 200);

    int i = 0;

    while (statement[i] != '\0')
    {
        if (statement[i] == ' ' || statement[i] == '\t')
        {
            i++;
        }

        else if (isalpha(statement[i]) || statement[i] == '_')
        {
            char token[100];
            int j = 0;

            while (isalnum(statement[i]) || statement[i] == '_')
            {
                token[j] = statement[i];
                j++;
                i++;
            }

            token[j] = '\0';

            cout << token << " -> IDENTIFIER" << endl;
        }

        else if (isdigit(statement[i]))
        {
            char token[100];
            int j = 0;

            while (isdigit(statement[i]))
            {
                token[j] = statement[i];
                j++;
                i++;
            }

            token[j] = '\0';

            cout << token << " -> INTEGER_LITERAL" << endl;
        }

        else if (statement[i] == '=')
        {
            cout << "= -> ASSIGNMENT_OPERATOR" << endl;
            i++;
        }

        else if (statement[i] == '+' ||
                 statement[i] == '-' ||
                 statement[i] == '*' ||
                 statement[i] == '/')
        {
            cout << statement[i] << " -> ARITHMETIC_OPERATOR" << endl;
            i++;
        }

        else if (statement[i] == '(' || statement[i] == ')')
        {
            cout << statement[i] << " -> PARENTHESIS" << endl;
            i++;
        }

        else if (statement[i] == ';')
        {
            cout << "; -> SEMICOLON" << endl;
            i++;
        }

        else
        {
            cout << "Lexical Error: " << statement[i] << endl;
            i++;
        }
    }

    return 0;
}
