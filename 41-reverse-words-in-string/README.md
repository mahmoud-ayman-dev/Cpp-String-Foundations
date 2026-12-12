# 41 - Reverse Words in a String

## Problem
Reverse the order of the words in a string.

## Approach
- Split the string into words using a space delimiter.
- Add the words to a vector, skipping empty entries.
- Iterate over the vector in reverse and join the words with spaces.

## Sample output
```
please enter string: hello world from cairo

String after reverse words:
cairo from world hello
```

## Compile
```
g++ -std=c++17 -Wall -Wextra main.cpp -o reverse-words
```

## Run
```
./reverse-words
```
