# 42 - Replace Word in a String

## Problem
Replace every occurrence of a specified word in a string with another word.

## Approach
- Read a string from the user.
- Find each occurrence of `cairo` and replace it with `tanta` using `find` and `replace`.

## Sample output
```
please enter string: cairo is cairo and cairo

Original string:
cairo is cairo and cairo

String after replace:
tanta is tanta and tanta
```

## Compile
```
g++ -std=c++17 -Wall -Wextra main.cpp -o replace-word
```

## Run
```
./replace-word
```
