//Multiple Line Input and Line Counting

#include <iostream>
#include <string>

using namespace std;

int main()
{
    string line;
    int count = 0;

    cout << "Enter lines (~ to stop):" << endl;

    while (true)
    {
        getline(cin, line);

        if (line == "~")
        {
            break;
        }

        count++;
    }

    cout << "Total Lines = " << count << endl;

    return 0;
}
