# 44 - Remove Punctuations

## Problem
Read a string and remove punctuation characters from it.

## Approach
- Read a full line with `getline`.
- Check each character with `ispunct`.
- Copy characters that are not punctuation into a new string.

## Sample output
Input: `Welcome to Jordan, Jordan is a nice country; it's amazing.`
```
please enter string: 
Original string:
Welcome to Jordan, Jordan is a nice country; it's amazing.

Punctuations Removed:
Welcome to Jordan Jordan is a nice country its amazing
```

## Compile
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o remove-punctuations
```

## Run
```
./remove-punctuations
```

Compilation produces one `-Wsign-compare` warning because the requested loop uses `int i` with `string::length()`.
