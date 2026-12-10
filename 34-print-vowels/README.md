# 34 - Print Vowels in a String

## Problem
Read a string and print each vowel found, preserving the letter's original case.

## Code
```cpp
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
```

## Test runs
The following outputs were captured by running the program.

Input: `Hello World AEIOU`
```
please enter your string: 
Vowels in string are: e o o A E I O U ```

Input: `rhythm`
```
please enter your string: 
Vowels in string are: ```

## Compile
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o print-vowels
```
Compilation produced one `-Wsign-compare` warning on the requested `int i` versus `string::length()` comparison.
