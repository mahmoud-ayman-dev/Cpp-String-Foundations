#include <iostream>
#include <string>
#include <vector>
using namespace std;

string ReadString()
{
    string S1;
    cout << "Please enter your string: ";
    getline(cin, S1);
    return S1;
}

string ReadDelim()
{
    string S1;
    cout << "Please enter delim: ";
    getline(cin, S1);
    return S1;
}

vector<string> SplitEachWordInVector(string S1, string Delim)
{
    vector<string> vWords;
    short pos = 0;
    string sWord;

    if (Delim.empty())
    {
        Delim = " ";
    }

    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);
        if (sWord != "")
        {
            vWords.push_back(sWord);
        }
        S1.erase(0, pos + Delim.length());
    }

    if (S1 != "")
    {
        vWords.push_back(S1);
    }

    return vWords;
}

int main()
{
    string S1 = ReadString();
    string Delim = ReadDelim();

    vector<string> vWords = SplitEachWordInVector(S1, Delim);

    cout << "\nTokens = " << vWords.size() << endl;
    for (const string& sWord : vWords)
    {
        cout << sWord << endl;
    }

    return 0;
}
