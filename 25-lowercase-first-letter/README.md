# 25 - Lowercase the First Letter of Each Word

## Problem
Read a line of text and convert the first letter of each word to lowercase.

## Approach
- `ReadString` reads a full line using `getline`.
- `ToLowerFirstLetterOfEachWord` converts each non-space character that begins a word to lowercase.

## Sample output
```
please enter string: MAHMOUD AYMAN ALI

String after conversion:
mAHMOUD aYMAN aLI
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o lowercase-first-letter
./lowercase-first-letter
```
