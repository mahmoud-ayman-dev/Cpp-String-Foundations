# 24 - Capitalize the First Letter of Each Word

## Problem
Read a line of text and capitalize the first letter of each word.

## Approach
- `ReadString` reads a full line using `getline`.
- `ToUpperFirstLetterOfEachWord` capitalizes each non-space character that begins a word.

## Sample output
```
please enter string: mahmoud ayman ali

String after conversion:
Mahmoud Ayman Ali
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o capitalize-first-letter
./capitalize-first-letter
```
