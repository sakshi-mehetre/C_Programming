# Assignment 32 – Recursive Programs in C

## Description

This assignment contains five C programs based on recursion in C programming. The programs demonstrate how a function calls itself repeatedly to display patterns of symbols, numbers, and characters. They cover recursive function calls, static variables, base conditions, and recursive termination.

## Programs List

| Sr. No. | Program Name | Description |
| ------- | ------------------------ | -------------------------------------------------------------------------------- |
| 1 | Display | Displays five asterisk (`*`) symbols using recursion. |
| 2 | Display | Displays numbers from 1 to 5 using recursion. |
| 3 | Display | Displays numbers from the given number down to 1 using recursion. |
| 4 | Display | Displays uppercase alphabets from A to F using recursion. |
| 5 | Display | Displays lowercase alphabets from a to f using recursion. |

## Program Details

### 1. Display

- Uses a recursive function to display five asterisk (`*`) symbols.
- Uses a static variable `iCnt` initialized to 1.
- Increments the counter after printing each symbol.
- Calls the same function repeatedly until the counter becomes greater than 5.
- Stops recursion when the condition becomes false.

**Output:**
```text
*    *    *    *    *
```

### 2. Display

- Uses a recursive function to display numbers from 1 to 5.
- Uses a static variable `iCnt` initialized to 1.
- Prints the current value of the counter.
- Increments the counter and calls the function again.
- Stops when the counter becomes greater than 5.

**Output:**
```text
1    2    3    4    5
```

### 3. Display

- Accepts a number from the user.
- Uses a recursive function to display numbers in reverse order.
- Prints the current number.
- Calls the same function with `iNo - 1`.
- Stops recursion when the number becomes zero.

**Sample Input:**
```text
5
```

**Output:**
```text
5    4    3    2    1
```

### 4. Display

- Uses a recursive function to display uppercase alphabets from A to F.
- Uses a static character variable `ch` initialized to 'A'.
- Prints the current character.
- Increments the character and calls the function again.
- Stops when the character becomes greater than 'F'.

**Output:**
```text
A    B    C    D    E    F
```

### 5. Display

- Uses a recursive function to display lowercase alphabets from a to f.
- Uses a static character variable `ch` initialized to 'a'.
- Prints the current character.
- Increments the character and calls the function again.
- Stops when the character becomes greater than 'f'.

**Output:**
```text
a    b    c    d    e    f
```

## Concepts Covered

- Recursion in C
- Recursive Function Calls
- Base Condition
- Static Variables
- Local and Static Variable Behavior
- Function Calling
- Increment and Decrement Operators
- Character Variables
- ASCII Character Representation
- Conditional Statements (`if`)
- User Input and Output (`scanf()` and `printf()`)

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Editor:** Visual Studio Code

## Folder Structure
```text
Assignment_32/
├── README.md
├── program32_1.c
├── program32_2.c
├── program32_3.c
├── program32_4.c
└── program32_5.c
```

## How to Compile and Run

Compile a program using GCC:
```bash
gcc program32_1.c -o program32_1
```

Run the program on Windows:
```cmd
program32_1.exe
```

Replace the filename with the required source file to compile and run another program.

## Coding Standards

- Use meaningful function and variable names.
- Include the required header files.
- Follow proper indentation and formatting.
- Use recursive functions to solve problems.
- Always define a proper base condition to terminate recursion.
- Use static variables when values need to be retained between recursive calls.
- Add comments to explain the code where necessary.

## Author

**Sakshi Dnyaneshwar Mehetre**

**Date:** 14/12/2026
