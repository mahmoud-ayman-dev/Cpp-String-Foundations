# 45 - Convert Client Record to One Line

## Problem
Read client details and convert them into one line using a separator.

## Approach
- Read the account number, PIN, name, phone, and balance.
- Join those fields with `#//#`.
- Format the balance with `to_string`.

## Sample output
Test values below are fictitious placeholders.
```
enter account number: enter pin code: enter your name: enter phone number: enter account balance: 
client record for saving is:
A101#//#1234#//#Mahmoud Ayman#//#0000000000#//#5000.000000
```

## Compile
```
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o convert-record-to-line
```

## Run
```
./convert-record-to-line
```
