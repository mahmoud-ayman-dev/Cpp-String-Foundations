# 37 - Split a String into Words

## Problem
Read a line of text and a delimiter, split the line into words, and print each word with the total count.

## Approach
- `ReadString` and `ReadDelim` read the line and the delimiter with `getline`.
- `SplitEachWordInVector` cuts the string at every delimiter, pushes each non-empty piece into a `vector<string>`, and treats an empty delimiter as a single space.
- `main` prints the token count, then each token on its own line.

## Sample output
Input: `Hello World from Cpp` with delimiter ` `
```
Please enter your string: Please enter delim: 
Tokens = 4
Hello
World
from
Cpp
```

Input: `a,b,c` with delimiter `,`
```
Please enter your string: Please enter delim: 
Tokens = 3
a
b
c
```

## Compile
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o split-string-into-words
```
Compilation produced one `-Wsign-compare` warning on the `short` position compared with `string::npos`, the same warning the teacher's reference solution gives.

## Run
```
./split-string-into-words
```
