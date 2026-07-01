#include <iostream>
#include <string>

using namespace std;

string getType(string value)
{
    if (value == "count")
        return "int";

    if (value == "price")
        return "float";

    if (value == "total")
        return "float";

    if (value == "active")
        return "bool";

    bool number = true;
    bool decimal = false;

    for (int i = 0; i < value.length(); i++)
    {
        if (value[i] == '.')
        {
            decimal = true;
        }
        else if (!isdigit(value[i]))
        {
            number = false;
            break;
        }
    }

    if (number)
    {
        if (decimal)
            return "float";
        else
            return "int";
    }

    return "unknown";
}

int main()
{
    string leftVariable;
    string operand1;
    string op;
    string operand2;

    cout << "Symbol Table:" << endl;
    cout << "count : int" << endl;
    cout << "price : float" << endl;
    cout << "total : float" << endl;
    cout << "active : bool" << endl << endl;

    cout << "Enter statement (Example: total = price + count)" << endl;

    cin >> leftVariable;
    cin.ignore();
    cin.ignore();
    cin >> operand1;
    cin >> op;
    cin >> operand2;

    string leftType = getType(leftVariable);
    string type1 = getType(operand1);
    string type2 = getType(operand2);

    if (leftType == "unknown")
    {
        cout << "Semantic Error: Undeclared variable " << leftVariable << endl;
        return 0;
    }

    if (type1 == "unknown")
    {
        cout << "Semantic Error: Undeclared variable " << operand1 << endl;
        return 0;
    }

    if (type2 == "unknown")
    {
        cout << "Semantic Error: Undeclared variable " << operand2 << endl;
        return 0;
    }

    if (type1 == "bool" || type2 == "bool")
    {
        cout << "Semantic Error: bool cannot be used in arithmetic." << endl;
        return 0;
    }

    string expressionType;

    if (type1 == "float" || type2 == "float")
    {
        expressionType = "float";
    }
    else
    {
        expressionType = "int";
    }

    if (leftType == "int" && expressionType == "float")
    {
        cout << "Semantic Error: Cannot assign float result to int." << endl;
    }
    else
    {
        cout << "Semantically Valid." << endl;
        cout << "Expression Type = " << expressionType << endl;
    }

    return 0;
}
