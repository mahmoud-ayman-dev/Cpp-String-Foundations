#include <iostream>
#include <string>
#include <vector>
using namespace std;

string JoinString(const vector<string>& vString, const string& Delim)
{
    string S1 = "";

    for (const string& s : vString)
    {
        S1 = S1 + s + Delim;
    }

    return S1.substr(0, S1.length() - Delim.length());
}

string JoinString(const string arrString[], short Length, const string& Delim)
{
    string S1 = "";

    for (short i = 0; i < Length; i++)
    {
        S1 = S1 + arrString[i] + Delim;
    }

    return S1.substr(0, S1.length() - Delim.length());
}

int main()
{
    vector<string> vString = { "mahmoud", "ayman" };
    string arrString[2] = { "mahmoud", "ayman" };

    cout << "\nVector after join:\n";
    cout << JoinString(vString, ",") << endl;

    cout << "\nArray after join:\n";
    cout << JoinString(arrString, 2, ",") << endl;

    return 0;
}
