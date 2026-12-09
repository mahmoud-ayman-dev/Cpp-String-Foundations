# 27 - Invert Letter Case

## Problem
Read one character and switch its letter case: lowercase to uppercase, or uppercase to lowercase.

## Approach
- `ReadChar` reads a single character.
- `InvertLetterCase` uses `isupper` to choose `tolower` or `toupper`.

## Sample output
```
please enter a character: a

Char after inverting case:
A
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o invert-letter-case
./invert-letter-case
```
