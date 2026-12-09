#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter string: ";
  getline(cin, s);
  return s;
}

string InvertingAllLetter(string s) {
  for (int i = 0; i < s.size(); i++) {
    s[i] = isupper(s[i]) ? tolower(s[i]) : toupper(s[i]);
  }
  return s;
}

int main() {
  string s;
  s = ReadString();

  cout << "\nString after inverting case:\n";
  s = InvertingAllLetter(s);
  cout << s << endl;

  return 0;
}
