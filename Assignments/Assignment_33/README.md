# Assignment 33 – Recursive Programs in C

## Description

This assignment contains five C programs based on recursion and static variables in C programming. The programs accept input from the user and display patterns of symbols, numbers, and alphabets using recursive function calls. They demonstrate the use of static variables to maintain values across recursive calls and control the execution of recursive functions.

## Programs List

| Sr. No. | Program Name | Description |
| ------- | ------------------------ | -------------------------------------------------------------------------------- |
| 1 | Display | Displays the asterisk (`*`) symbol according to the frequency entered by the user. |
| 2 | Display | Displays numbers from 1 to the given number using recursion. |
| 3 | Display | Displays numbers from the given number down to 1 using recursion. |
| 4 | Display | Displays uppercase alphabets from A to F using recursion. |
| 5 | Display | Displays lowercase alphabets from a to f using recursion. |

## Program Details

### 1. Display

- Accepts a frequency from the user.
- Uses a recursive function to display the asterisk (`*`) symbol.
- Uses a static variable `iCnt` initialized to 1.
- Prints the asterisk and increments the counter.
- Calls the same function repeatedly until `iCnt` becomes greater than the given frequency.

**Sample Input:**
```text
5
```

**Output:**
```text
*    *    *    *    *
```

### 2. Display

- Accepts a number from the user.
- Uses recursion to display numbers starting from 1.
- Uses a static variable `iCnt` initialized to 1.
- Prints the current counter value and increments it.
- Stops when the counter becomes greater than the given number.

**Sample Input:**
```text
5
```

**Output:**
```text
1    2    3    4    5
```

### 3. Display

- Accepts a number from the user.
- Uses recursion to display numbers in descending order.
- Uses two static variables:
  - `iCnt` stores the current number.
  - `iFlag` ensures that the initial value is assigned only once.
- Prints the current number and decrements it.
- Stops when `iCnt` becomes less than 1.

**Sample Input:**
```text
5
```

**Output:**
```text
5    4    3    2    1
```

### 4. Display

- Accepts a frequency from the user.
- Uses a recursive function to display uppercase alphabets.
- Uses a static character variable `ch` initialized to 'A'.
- Prints the current character and increments it.
- Stops when the character becomes greater than 'F'.

**Sample Input:**
```text
6
```

**Output:**
```text
A    B    C    D    E    F
```

### 5. Display

- Accepts a frequency from the user.
- Uses a recursive function to display lowercase alphabets.
- Uses a static character variable `ch` initialized to 'a'.
- Prints the current character and increments it.
- Stops when the character becomes greater than 'f'.

**Sample Input:**
```text
5
```

**Output:**
```text
a    b    c    d    e    f
```

## Concepts Covered

- Recursion in C
- Recursive Function Calls
- Static Variables
- Base Conditions
- Function Calling
- Recursive Termination
- Integer Variables
- Character Variables
- Increment and Decrement Operators
- Conditional Statements (`if`)
- User Input and Output (`scanf()` and `printf()`)

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Editor:** Visual Studio Code

## Folder Structure
```text
Assignment_33/
├── README.md
├── program33_1.c
├── program33_2.c
├── program33_3.c
├── program33_4.c
└── program33_5.c
```

## How to Compile and Run

Compile a program using GCC:
```bash
gcc program33_1.c -o program33_1
```

Run the program on Windows:
```cmd
program33_1.exe
```

Replace the filename with the required source file to compile and run another program.

## Coding Standards

- Use meaningful function and variable names.
- Include the required header files.
- Follow proper indentation and formatting.
- Use recursive functions to solve problems.
- Define proper base conditions to terminate recursion.
- Use static variables when values need to be retained across recursive calls.
- Add comments to explain the code where necessary.

## Author

**Sakshi Dnyaneshwar Mehetre**

**Date:** 14/12/2026</Writing
