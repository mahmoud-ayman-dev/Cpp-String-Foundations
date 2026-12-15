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

string RemovePunctuation(string s) {
  string s2;
  for (int i = 0; i < s.length(); i++) {
    if (!ispunct(s[i])) {
      s2 += s[i];
    }
  }
  return s2;
}

int main() {
  string s = ReadString();
  cout << "\nOriginal string:\n";
  cout << s << endl;
  cout << "\nPunctuations Removed:\n";
  cout << RemovePunctuation(s) << endl;
  return 0;
}
