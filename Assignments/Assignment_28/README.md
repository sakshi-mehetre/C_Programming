# Assignment 28 – C Programming

## Description

This assignment contains C programs based on arrays, dynamic memory allocation, pointers, loops, conditional statements, and arithmetic operations. The programs accept N elements from the user and perform different operations, such as calculating the difference between even and odd element sums and displaying elements based on divisibility conditions.

## Programs List

| Sr. No. | Program Name | Description |
| ------- | ------------------------ | -------------------------------------------------------------------------------- |
| 1 | Difference | Calculates the difference between the sum of even elements and the sum of odd elements. |
| 2 | Display | Displays all elements divisible by 5. |
| 3 | Display | Displays all even elements that are divisible by 5. |
| 4 | Display | Displays all elements divisible by both 3 and 5. |
| 5 | Display | Displays all elements that are multiples of 11. |

## Program Details

### 1. Difference

- Accepts N elements from the user.
- Calculates the sum of all even elements.
- Calculates the sum of all odd elements.
- Returns the difference between the even sum and odd sum.
- Formula: Even Sum − Odd Sum.

**Sample Input:**
```text
N = 6
Elements = 85 66 3 80 93 88
```

**Output:**
```text
Difference is: 53
```
Explanation: Even Sum = 66 + 80 + 88 = 234; Odd Sum = 85 + 3 + 93 = 181; Difference = 234 − 181 = 53.

### 2. Display

- Accepts N elements from the user.
- Checks each element using the modulus operator.
- Displays all elements that are divisible by 5.

**Sample Input:**
```text
N = 6
Elements = 85 66 3 80 93 88
```

**Output:**
```text
Divisible by 5 are: 85
Divisible by 5 are: 80
```

### 3. Display

- Accepts N elements from the user.
- Checks whether each element is even.
- Checks whether each even element is divisible by 5.
- Displays elements satisfying both conditions.

**Sample Input:**
```text
N = 6
Elements = 85 66 3 80 93 88
```

**Output:**
```text
Number are: 80
```

### 4. Display

- Accepts N elements from the user.
- Checks whether each element is divisible by both 3 and 5.
- Displays the elements satisfying both conditions.

**Sample Input:**
```text
N = 6
Elements = 85 66 3 80 93 88
```

**Output:**
```text
Number are: 15
```

### 5. Display

- Accepts N elements from the user.
- Checks whether each element is divisible by 11.
- Displays all elements that are multiples of 11.

**Sample Input:**
```text
N = 6
Elements = 85 66 3 80 93 88
```

**Output:**
```text
Number are: 66
Number are: 88
```

## Concepts Covered

- One-Dimensional Arrays
- Dynamic Memory Allocation (`malloc()`)
- Deallocation of Memory (`free()`)
- Pointers
- Array Traversal
- Loops (`for`)
- Conditional Statements (`if`, `else`)
- Arithmetic Operators
- Modulus Operator (`%`)
- Logical AND Operator (`&&`)
- Functions in C
- Memory Allocation Error Handling
- User Input and Output (`scanf()` and `printf()`)

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Editor:** Visual Studio Code

## Folder Structure
```text
Assignment_28/
├── README.md
├── program28_1.c
├── program28_2.c
├── program28_3.c
├── program28_4.c
└── program28_5.c
```

## How to Compile and Run

Compile a program using GCC:
```bash
gcc program28_1.c -o program28_1
```

Run the program on Windows:
```cmd
program28_1.exe
```

Replace the filename with the required source file to compile and run another program.

## Coding Standards

- Use meaningful function and variable names.
- Include the required header files.
- Follow proper indentation and formatting.
- Use functions to organize program logic.
- Allocate memory dynamically using `malloc()`.
- Check whether memory allocation is successful.
- Release allocated memory using `free()`.
- Add comments to explain the code where necessary.

## Author

**Sakshi Dnyaneshwar Mehetre**

**Date:** 05/12/2026
