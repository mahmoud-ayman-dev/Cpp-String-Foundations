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

char ReadTargetChar() {
  char s;
  cout << "please enter target char: ";
  cin >> s;
  return s;
}

char Convert(char c) {
  return (isupper(c)) ? tolower(c) : toupper(c);
}

int CountTargetCharRepetitionMatchOrNot(string s, char targetChar, bool match = true) {
  int count = 0;
  for (int i = 0; i < s.size();i++) {
    if (match) {
      if (s[i] == targetChar) {
        count++;
      }
    }
    else {
      if (tolower(s[i]) == tolower(targetChar)) {
        count++;
      }
    }
  }
  return count;
}

int main() {
  string s;
  s = ReadString();
  char targetChar;
  targetChar = ReadTargetChar();

  int CountTargetChar = CountTargetCharRepetitionMatchOrNot(s, targetChar);
  cout << "letter '" << targetChar << "' count = " << CountTargetChar << endl;

  int countTargetCharMatchOrNot = CountTargetCharRepetitionMatchOrNot(s,targetChar,false);
  cout << "letter '" << targetChar << "' or '" << Convert(targetChar) << "' count = " << countTargetCharMatchOrNot << endl;
  return 0;
}
