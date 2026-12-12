# 43 - Replace Word in a String Using Split

## Problem
Replace every occurrence of a specified word in a string with another word, using a split-and-join approach. Support matching with or without case sensitivity.

## Approach
- Split the input string into words using a space delimiter.
- Replace matching words, optionally comparing them without regard to case.
- Join the words back together with spaces.

## Sample output
```
please enter string: cairo is Cairo and cairo

Original string:
cairo is Cairo and cairo

Replace with match case: tanta is Cairo and tanta

Replace with dont match case: tanta is tanta and tanta
```

## Compile
```
g++ -std=c++17 -Wall -Wextra main.cpp -o replace-word-using-split
```

## Run
```
./replace-word-using-split
```
