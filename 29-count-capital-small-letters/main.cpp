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

int CountCapitalLetters(string s) {
  int count = 0;
  for (int i = 0; i < s.size(); i++) {
    if (isupper(s[i])) {
      count++;
    }
  }
  return count;
}

int CountSmallLetters(string s) {
  int count = 0;
  for (int i = 0; i < s.size(); i++) {
    if (islower(s[i])) {
      count++;
    }
  }
  return count;
}

int main() {
  string s;
  s = ReadString();

  int length = s.size();
  int countCapitalLetters = CountCapitalLetters(s);
  int countSmallLetters = CountSmallLetters(s);

  cout << "String length = " << length << endl;
  cout << "Capital letters count = " << countCapitalLetters << endl;
  cout << "Small letters count = " << countSmallLetters << endl;

  return 0;
}
