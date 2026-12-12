#include <iostream>
#include <vector>
#include <string>
#include <cctype>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter string: ";
  getline(cin, s);
  return s;
}

vector<string> SplitString(string S1, string Delim)
{
  vector<string> vString;
  short pos = 0;
  string sWord;
  while ((pos = S1.find(Delim)) != std::string::npos)
  {
    sWord = S1.substr(0, pos);
    if (sWord != "")
    {
      vString.push_back(sWord);
    }
    S1.erase(0, pos + Delim.length());
  }
  if (S1 != "")
  {
    vString.push_back(S1);
  }
  return vString;
}

string LowerAllSring(string s) {
  for (int i = 0; i < s.length(); i++) {
    s[i] = tolower(s[i]);
  }
  return s;
}

string JoinString(vector<string> vString, string delim) {
  string s1;
  for (string& s : vString) {
    s1 = s1 + s + delim;
  }
  return s1.substr(0, s1.length() - delim.length());
}

string ReplaceWordInStringUsingSplit(string S1, string original, string target, bool matchCase = true)
{
  vector<string> vString = SplitString(S1, " ");
  for (string& s : vString)
  {
    if (matchCase)
    {
      if (s == original)
      {
        s = target;
      }
    }
    else
    {
      if (LowerAllSring(s) == LowerAllSring(original))
      {
        s = target;
      }
    }
  }
  return JoinString(vString, " ");
}

int main() {
  string s = ReadString();
  string originalWord = "cairo";
  string targetWord = "tanta";
  cout << "\nOriginal string:\n";
  cout << s << endl;
  cout << "\n\nReplace with match case: ";
  cout << ReplaceWordInStringUsingSplit(s, originalWord, targetWord) << endl;
  cout << "\n\nReplace with dont match case: ";
  cout << ReplaceWordInStringUsingSplit(s, originalWord, targetWord, false) << endl;
  return 0;
}
