#include <iostream>
#include <string>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter string: ";
  getline(cin, s);
  return s;
}

char ReadTargetChar() {
  char c;
  cout << "please enter target char: ";
  cin >> c;
  return c;
}

int CountTargetCharRepetition(string s, char targetChar) {
  int count = 0;
  for (int i = 0; i < s.size(); i++) {
    if (s[i] == targetChar) {
      count++;
    }
  }
  return count;
}

int main() {
  string s = ReadString();
  char targetChar = ReadTargetChar();

  int countTargetChar = CountTargetCharRepetition(s, targetChar);
  cout << "letter '" << targetChar << "' count = " << countTargetChar << endl;

  return 0;
}
