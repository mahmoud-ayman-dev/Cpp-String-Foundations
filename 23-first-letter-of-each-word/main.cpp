#include <iostream>
#include <string>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter string: ";
  getline(cin, s);
  return s;
}

void PrintFirstLetterOfEachWord(string s) {
  bool isFirstLetter = true;
  for (int i = 0; i < s.size(); i++) {
    if (s[i] != ' ' && isFirstLetter) {
      cout << s[i] << endl;
    }
    isFirstLetter = (s[i] == ' ');
  }
}

int main() {
  PrintFirstLetterOfEachWord(ReadString());
  return 0;
}
