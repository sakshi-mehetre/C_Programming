# Assignment 35 – Recursive Programs in C

## Description

This assignment contains five C programs based on recursion, static variables, string handling, and number operations. The programs demonstrate how recursive functions can be used to count white spaces, find the maximum and minimum digits, count lowercase characters, and reverse a number.

## Programs List

| Sr. No. | Program Name | Description |
| ------- | ------------------------ | -------------------------------------------------------------------------------- |
| 1 | WhiteSpace | Counts the number of white spaces in a given string using recursion. |
| 2 | Max | Finds the largest digit in a given number using recursion. |
| 3 | Small | Counts the number of lowercase characters in a string using recursion. |
| 4 | Min | Finds the smallest digit in a given number using recursion. |
| 5 | Reverse | Reverses a given number using recursion. |

## Program Details

### 1. WhiteSpace

- Accepts a string from the user.
- Uses recursion to count the white spaces in the string.
- Checks each character to identify whether it is a space (`' '`).
- Uses a static variable `iCount` to maintain the count.
- Increments the counter whenever a white space is found.
- Returns the total number of white spaces.

**Sample Input:**
```text
HE llo WOr lD
```

**Output:**
```text
Number of whiteSpace are: 3
```

### 2. Max

- Accepts a number from the user.
- Uses recursion to find the largest digit in the number.
- Extracts the last digit using the modulus operator (`%`).
- Compares the extracted digit with the static variable `iMax`.
- Updates the maximum value whenever a larger digit is found.
- Removes the last digit using integer division (`/`).
- Returns the largest digit.

**Sample Input:**
```text
87983
```

**Output:**
```text
Maximum value are: 9
```

### 3. Small

- Accepts a string from the user.
- Uses recursion to count lowercase characters.
- Checks whether each character belongs to the range `a` to `z`.
- Uses a static variable `iCount` to maintain the count.
- Increments the counter whenever a lowercase character is found.
- Returns the total number of lowercase characters.

**Sample Input:**
```text
HElloWOrlD
```

**Output:**
```text
Number samll character are: 5
```

### 4. Min

- Accepts a number from the user.
- Uses recursion to find the smallest digit in the number.
- Extracts the last digit using the modulus operator (`%`).
- Compares the extracted digit with the static variable `iMin`.
- Updates the minimum value whenever a smaller digit is found.
- Removes the last digit using integer division (`/`).
- Returns the smallest digit.

**Sample Input:**
```text
87983
```

**Output:**
```text
Minimum value are: 3
```

### 5. Reverse

- Accepts a number from the user.
- Uses recursion to reverse the given number.
- Extracts the last digit using the modulus operator (`%`).
- Builds the reversed number using the formula:

  `iRev = (iRev * 10) + (iNo % 10)`

- Removes the last digit using integer division (`/`).
- Returns the reversed number.

**Sample Input:**
```text
523
```

**Output:**
```text
Reverse number is: 325
```

## Concepts Covered

- Recursion in C
- Recursive Function Calls
- Static Variables
- Base Conditions
- String Handling
- Character Pointers
- White Space Counting
- Lowercase Character Checking
- Maximum and Minimum Digit
- Number Reversal
- Modulus Operator (`%`)
- Integer Division (`/`)
- Conditional Statements (`if`)
- User Input and Output (`scanf()` and `printf()`)

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Editor:** Visual Studio Code

## Folder Structure
```text
Assignment_35/
├── README.md
├── program35_1.c
├── program35_2.c
├── program35_3.c
├── program35_4.c
└── program35_5.c
```

## How to Compile and Run

Compile a program using GCC:
```bash
gcc program35_1.c -o program35_1
```

Run the program on Windows:
```cmd
program35_1.exe
```

Replace the filename with the required source file to compile and run another program.

## Coding Standards

- Use meaningful function and variable names.
- Include the required header files.
- Follow proper indentation and formatting.
- Use recursive functions to solve problems.
- Define proper base conditions to terminate recursion.
- Use static variables when values need to be retained across recursive calls.
- Use pointers for string traversal.
- Add comments to explain the code where necessary.

## Author

**Sakshi Dnyaneshwar Mehetre**

**Date:** 14/12/2026
