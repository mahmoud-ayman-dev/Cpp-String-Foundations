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

int main()
{
    vector<string> vString = { "mahmoud", "ayman" };

    cout << "\nVector after join:\n";
    cout << JoinString(vString, ",") << endl;

    return 0;
}
