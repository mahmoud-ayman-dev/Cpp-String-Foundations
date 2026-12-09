# 28 - Invert Case of All String Letters

## Problem
Read a line of text and switch the case of every letter.

## Approach
- `ReadString` reads a full line using `getline`.
- `InvertingAllLetter` scans the string and converts uppercase letters to lowercase and lowercase letters to uppercase.

## Sample output
```
please enter string: Mahmoud Ayman

String after inverting case:
mAHMOUD aYMAN
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o invert-all-string-letters
./invert-all-string-letters
```
