#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

struct Token
{
    string value;
    string type;
};

vector<Token> tokens;

bool isKeyword(string word)
{
    string keywords[] =
    {
        "int","float","double","char","bool",
        "if","else","while","for","return",
        "class","void","switch","case","break",
        "continue","public","private","protected"
    };

    int size = sizeof(keywords) / sizeof(keywords[0]);

    for(int i=0;i<size;i++)
    {
        if(word==keywords[i])
            return true;
    }

    return false;
}

bool isIdentifier(string text)
{
    if(text.length()==0)
        return false;

    if(!(isalpha(text[0]) || text[0]=='_'))
        return false;

    for(int i=1;i<text.length();i++)
    {
        if(!(isalnum(text[i]) || text[i]=='_'))
            return false;
    }

    if(isKeyword(text))
        return false;

    return true;
}

bool isNumber(string text)
{
    if(text.length()==0)
        return false;

    for(int i=0;i<text.length();i++)
    {
        if(!isdigit(text[i]))
            return false;
    }

    return true;
}

string getType(string name)
{
    if(name=="count")
        return "int";

    if(name=="price")
        return "float";

    if(name=="total")
        return "float";

    if(name=="active")
        return "bool";

    if(isNumber(name))
        return "int";

    return "unknown";
}

void lexicalAnalysis(string input)
{
    tokens.clear();

    int i=0;

    while(i<input.length())
    {
        if(input[i]==' ' || input[i]=='\t')
        {
            i++;
        }
                else if(isalpha(input[i]) || input[i]=='_')
        {
            string word="";

            while(i<input.length() &&
                 (isalnum(input[i]) || input[i]=='_'))
            {
                word=word+input[i];
                i++;
            }

            Token t;
            t.value=word;
            t.type="IDENTIFIER";
            tokens.push_back(t);
        }

        else if(isdigit(input[i]))
        {
            string number="";

            while(i<input.length() && isdigit(input[i]))
            {
                number=number+input[i];
                i++;
            }

            Token t;
            t.value=number;
            t.type="NUMBER";
            tokens.push_back(t);
        }

        else if(input[i]=='=')
        {
            Token t;
            t.value="=";
            t.type="ASSIGNMENT";
            tokens.push_back(t);
            i++;
        }

        else if(input[i]=='+' ||
                input[i]=='-' ||
                input[i]=='*' ||
                input[i]=='/')
        {
            Token t;
            t.value=input[i];
            t.type="OPERATOR";
            tokens.push_back(t);
            i++;
        }

        else if(input[i]==';')
        {
            Token t;
            t.value=";";
            t.type="SEMICOLON";
            tokens.push_back(t);
            i++;
        }

        else
        {
            cout<<"Lexical Error : "<<input[i]<<endl;
            exit(0);
        }
    }
}

bool syntaxAnalysis()
{
    if(tokens.size()!=6)
    {
        cout<<"Syntax Error"<<endl;
        return false;
    }

    if(tokens[0].type!="IDENTIFIER")
    {
        cout<<"Syntax Error : Invalid Identifier"<<endl;
        return false;
    }

    if(tokens[1].value!="=")
    {
        cout<<"Syntax Error : '=' Expected"<<endl;
        return false;
    }

    if(!(tokens[2].type=="IDENTIFIER" ||
         tokens[2].type=="NUMBER"))
    {
        cout<<"Syntax Error : First Operand Missing"<<endl;
        return false;
    }

    if(tokens[3].type!="OPERATOR")
    {
        cout<<"Syntax Error : Operator Missing"<<endl;
        return false;
    }
        if(!(tokens[4].type=="IDENTIFIER" ||
         tokens[4].type=="NUMBER"))
    {
        cout<<"Syntax Error : Second Operand Missing"<<endl;
        return false;
    }

    if(tokens[5].value!=";")
    {
        cout<<"Syntax Error : Missing Semicolon"<<endl;
        return false;
    }

    return true;
}

bool semanticAnalysis()
{
    string leftType = getType(tokens[0].value);
    string firstType = getType(tokens[2].value);
    string secondType = getType(tokens[4].value);

    if(leftType=="unknown")
    {
        cout<<"Semantic Error : Undeclared variable "
            <<tokens[0].value<<endl;
        return false;
    }

    if(firstType=="unknown")
    {
        cout<<"Semantic Error : Undeclared variable "
            <<tokens[2].value<<endl;
        return false;
    }

    if(secondType=="unknown")
    {
        cout<<"Semantic Error : Undeclared variable "
            <<tokens[4].value<<endl;
        return false;
    }

    if(firstType=="bool" || secondType=="bool")
    {
        cout<<"Semantic Error : bool cannot be used in arithmetic."
            <<endl;
        return false;
    }

    string expressionType;

    if(firstType=="float" || secondType=="float")
    {
        expressionType="float";
    }
    else
    {
        expressionType="int";
    }

    if(leftType=="int" && expressionType=="float")
    {
        cout<<"Semantic Error : Cannot assign float result to int."
            <<endl;
        return false;
    }

    return true;
}
int main()
{
    string statement;

    cout << "Enter Statement: ";
    getline(cin, statement);

    lexicalAnalysis(statement);

    cout << endl;
    cout << "Lexical Analysis Completed Successfully." << endl;

    if(!syntaxAnalysis())
    {
        return 0;
    }

    cout << "Syntax Analysis Completed Successfully." << endl;

    if(!semanticAnalysis())
    {
        return 0;
    }

    cout << "Semantic Analysis Completed Successfully." << endl;

    cout << endl;
    cout << "Statement Accepted." << endl;

    return 0;
}
