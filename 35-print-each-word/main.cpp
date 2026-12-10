#include <iostream>
#include <string>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter string: ";
  getline(cin, s);
  return s;
}

void PrintEachWordInString(string s)
{
  string delim = " ";
  cout << "\nYour string words are: \n";
  int position = 0;
  string word;
  while ((position = s.find(delim)) != std::string::npos)
  {
    word = s.substr(0, position);
    if (word != "")
    {
      cout << word << endl;
    }
    s.erase(0, position + delim.length());
  }
  if (s != "")
  {
    cout << s << endl;
  }
}

int main() {
  PrintEachWordInString(ReadString());
  return 0;
}
