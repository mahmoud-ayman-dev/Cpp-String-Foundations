# 29 - Count Capital and Small Letters

## Problem
Read a line of text and count its total length, uppercase letters, and lowercase letters.

## Approach
- `CountCapitalLetters` counts characters for which `isupper` is true.
- `CountSmallLetters` counts characters for which `islower` is true.
- The string length is obtained with `s.size()`.

## Sample output
```
please enter string: Mahmoud Ayman
String length = 13
Capital letters count = 2
Small letters count = 10
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o count-capital-small-letters
./count-capital-small-letters
```
