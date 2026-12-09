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

string ToUpperString(string s) {
  for (int i = 0; i < s.size(); i++) {
    s[i] = toupper(s[i]);
  }
  return s;
}

string ToLowerString(string s) {
  for (int i = 0; i < s.size(); i++) {
    s[i] = tolower(s[i]);
  }
  return s;
}

int main() {
  string s;
  s = ReadString();

  cout << "\nString after Upper:\n";
  s = ToUpperString(s);
  cout << s << endl;

  cout << "\nString after Lower:\n";
  s = ToLowerString(s);
  cout << s << endl;
  return 0;
}
