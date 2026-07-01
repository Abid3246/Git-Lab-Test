//Store Multiple Strings into One String

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    vector<string> words;

    int n;

    cout << "How many words: ";
    cin >> n;

    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        string word;

        getline(cin, word);

        words.push_back(word);
    }

    string result = "";

    for (int i = 0; i < words.size(); i++)
    {
        result = result + words[i];

        if (i != words.size() - 1)
        {
            result = result + " ";
        }
    }

    cout << result << endl;

    return 0;
}
