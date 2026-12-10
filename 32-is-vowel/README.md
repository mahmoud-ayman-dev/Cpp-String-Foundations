# 32 - Is Vowel

## Problem
Read a character and determine whether it is a vowel. The check is case-insensitive.

## Code
```cpp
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
```

## Test runs
Each output below was captured by compiling and running the program.

Input: `a`
```
please enter target char: YES letter 'a' is vowel
```

Input: `b`
```
please enter target char: NO letter 'b' is not vowel
```

Input: `A`
```
please enter target char: YES letter 'A' is vowel
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o is-vowel
./is-vowel
```
