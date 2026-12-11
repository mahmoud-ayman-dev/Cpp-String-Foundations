# 38 - Trim a String

## Problem
Read a line of text and remove spaces from the left, the right, or both sides of the string.

## Approach
- `ReadString` reads a full line using `getline`.
- `TrimLeft` scans from the beginning and returns the substring starting at the first non-space character.
- `TrimRight` scans backward and returns the substring through the last non-space character.
- `Trim` applies `TrimRight` and then `TrimLeft`.

## Sample output
Input: `   padded text   `
```
Please enter your string: 
String: [   padded text   ]
Trim Left: [padded text   ]
Trim Right: [   padded text]
Trim: [padded text]
```

## Compile
```
g++ -std=c++17 -Wall -Wextra main.cpp -o trim-string
```

## Run
```
./trim-string
```
