#include <iostream>
#include <cctype>
using namespace std;

char ReadTargetChar() {
  char s;
  cout << "please enter target char: ";
  cin >> s;
  return s;
}

bool IsVowel(char target) {
  target = tolower(target);
  return ((target == 'a') || (target == 'e') || (target == 'i') || (target == 'o') || (target == 'u'));
}

int main() {
  char targetChar = ReadTargetChar();
  if (IsVowel(targetChar)) {
    cout << "YES letter '" << targetChar << "' is vowel\n";
  }
  else {
    cout << "NO letter '" << targetChar << "' is not vowel\n";
  }
  return 0;
}
