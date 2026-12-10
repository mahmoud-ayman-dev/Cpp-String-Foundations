# 33 - Count Vowels in a String

## Problem
Read a string and count its vowels. Uppercase and lowercase vowels both count.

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
```

## Test runs
The following outputs were captured from running the compiled program.

Input: `Hello World AEIOU`
```
please enter your string: 
Number of vowel is: 8
```

Input: `rhythm`
```
please enter your string: 
Number of vowel is: 0
```

## Run
```
g++ -std=c++17 -Wall -Wextra -Werror -pedantic main.cpp -o count-vowels
./count-vowels
```
