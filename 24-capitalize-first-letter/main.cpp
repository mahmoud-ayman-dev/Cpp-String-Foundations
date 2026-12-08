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

string ToUpperFirstLetterOfEachWord(string s) {
  bool isFirstLetter = true;
  for (int i = 0; i < s.size(); i++) {
    if (s[i] != ' ' && isFirstLetter) {
      s[i] = toupper(s[i]);
    }
    isFirstLetter = (s[i] == ' ') ? true : false;
  }
  return s;
}

int main() {
  string s;
  s = ReadString();

  cout << "\nString after conversion:\n";
  s = ToUpperFirstLetterOfEachWord(s);
  cout << s << endl;
  return 0;
}
