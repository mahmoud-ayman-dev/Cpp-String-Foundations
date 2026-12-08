# 23 - First Letter of Each Word

## Problem
Read a line of text and print the first letter of each word, one letter per line.

## Approach
- `ReadString` reads a full line using `getline`.
- `PrintFirstLetterOfEachWord` prints a character when it is not a space and the previous character was a space or the start of the string.

## Sample output
```
please enter string: Mahmoud Ayman Ali
M
A
A
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o first-letter-of-each-word
./first-letter-of-each-word
```
