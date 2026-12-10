# 31 - Count a Target Character with or without Matching Case

## Problem
Read a line of text and a target character, then count exact-case matches and matches regardless of case.

## Approach
- `CountTargetCharRepetitionMatchOrNot` counts exact matches by default.
- Passing `false` counts the target character in either case.
- `Convert` changes the target character to its other case for the output.

## Sample run
Input:
```
hello Hello World
h
```

Output:
```
please enter string: please enter target char: letter 'h' count = 1
letter 'h' or 'H' count = 2
```

## Run
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o count-letter-match-case
./count-letter-match-case
```
