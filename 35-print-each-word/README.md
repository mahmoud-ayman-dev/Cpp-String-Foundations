# 35 - Print Each Word in a String

## Problem
Read a line of text and print each non-empty word on its own line. Repeated spaces are skipped.

## Code
```cpp
#include <iostream>
#include <string>
using namespace std;

string ReadString() {
  string s;
  cout << "please enter string: ";
  getline(cin, s);
  return s;
}

void PrintEachWordInString(string s)
{
  string delim = " ";
  cout << "\nYour string words are: \n";
  int position = 0;
  string word;
  while ((position = s.find(delim)) != std::string::npos)
  {
    word = s.substr(0, position);
    if (word != "")
    {
      cout << word << endl;
    }
    s.erase(0, position + delim.length());
  }
  if (s != "")
  {
    cout << s << endl;
  }
}

int main() {
  PrintEachWordInString(ReadString());
  return 0;
}
```

## Test runs
These are the captured outputs from the compiled program.

Input: `Hello World from CppSteps`
```
please enter string: 
Your string words are: 
Hello
World
from
CppSteps
```

Input: `  a  b  ` (leading, repeated, and trailing spaces)
```
please enter string: 
Your string words are: 
a
b
```

## Compile
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o print-each-word
```
Compilation produced the expected `-Wsign-compare` warning at the requested `int position` comparison with `std::string::npos`.
