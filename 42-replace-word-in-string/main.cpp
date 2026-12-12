#include <iostream>
#include <string>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter string: ";
  getline(cin, s);
  return s;
}

string ReplaceWordsInStringWithBuiltInFunction(string s, string originalWord, string targetWord)
{
  short pos = s.find(originalWord);
  while (pos != std::string::npos) {
    s = s.replace(pos, originalWord.length(), targetWord);
    pos = s.find(originalWord);
  }
  return s;
}

int main() {
  string s = ReadString();
  string originalWord = "cairo";
  string targetWord = "tanta";
  cout << "\nOriginal string:\n";
  cout << s << endl;
  cout << "\nString after replace:\n";
  cout << ReplaceWordsInStringWithBuiltInFunction(s, originalWord, targetWord) << endl;
  return 0;
}
