# 40 - Join a Vector and an Array of Strings

## Problem
Overload `JoinString` to join strings from either a vector or a plain array, placing a delimiter between each pair.

## Approach
- The vector overload takes a `vector<string>` and a delimiter.
- The array overload takes a string array, its length, and a delimiter.
- Each overload appends each value and the delimiter, then removes the trailing delimiter.
- `main` joins `mahmoud` and `ayman` with a comma using both overloads.

## Sample output
```
Vector after join:
mahmoud,ayman

Array after join:
mahmoud,ayman
```

## Compile
```
g++ -std=c++17 -Wall -Wextra main.cpp -o join-overload
```

## Run
```
./join-overload
```
