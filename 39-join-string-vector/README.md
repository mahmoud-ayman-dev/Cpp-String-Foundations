# 39 - Join a Vector of Strings

## Problem
Join the strings in a vector into one string, placing a delimiter between each pair.

## Approach
- `JoinString` takes a vector of strings and a delimiter.
- It appends each string and the delimiter to a result, then removes the trailing delimiter.
- `main` joins `mahmoud` and `ayman` with a comma.

## Sample output
```
Vector after join:
mahmoud,ayman
```

## Compile
```
g++ -std=c++17 -Wall -Wextra main.cpp -o join-string-vector
```

## Run
```
./join-string-vector
```
