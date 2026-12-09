# 30 - Count a Target Character in a String

## Problem
Read a line of text and a target character, then count how many times that character appears.

## Approach
- `ReadString` reads the full line using `getline`.
- `ReadTargetChar` reads one character.
- `CountTargetCharRepetition` scans the string and increments the count when a character matches the target.

## Sample output
```
please enter string: Mahmoud Ayman
please enter target char: a
letter 'a' count = 2
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o count-target-char
./count-target-char
```
