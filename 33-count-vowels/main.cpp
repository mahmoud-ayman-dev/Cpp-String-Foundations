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

int CountVowels(const string& s) {
  int count = 0;
  for (size_t i = 0; i < s.size(); i++) {
    if (IsVowel(s[i])) {
      count++;
    }
  }
  return count;
}

int main() {
  string s = ReadString();

  cout << "\nNumber of vowel is: " << CountVowels(s) << endl;
  return 0;
}
