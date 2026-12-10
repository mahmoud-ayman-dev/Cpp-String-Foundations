#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter your string: ";
  getline(cin, s);
  return s;
}

bool IsVowel(char c)
{
  c = tolower(c);
  return ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u'));
}

void PrintVowels(const string& s) {
  cout << "\nVowels in string are: ";
  for (int i = 0; i < s.length(); i++) {
    if (IsVowel(s[i])) {
      cout << s[i] << " ";
    }
  }
}

int main() {
  string s = ReadString();

  PrintVowels(s);
  return 0;
}
