# 36 - Count the Words in a String

## Problem
Read a line of text and count how many words it contains.

## Approach
- `ReadString` reads a full line using `getline`.
- `CountEachWordInString` finds the space delimiter, takes the piece before it, counts it when it is not empty, erases that piece plus the delimiter, and repeats. The remaining tail is counted the same way.

## Sample output
Input: `Mahmoud Ayman Ali`
```
Please enter your string: 
The number of words in your string is: 3
```

## Compile
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o count-words-in-string
```
Compilation produced one `-Wsign-compare` warning on the `short` position compared with `string::npos`, the same warning the teacher's reference solution gives.

## Run
```
./count-words-in-string
```
