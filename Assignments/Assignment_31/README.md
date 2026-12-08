# Assignment 31 – Array Operations in C

## Description
This assignment contains five C programs that perform different operations on arrays, such as finding the maximum and minimum elements, calculating the difference between them, displaying three-digit numbers, and calculating the sum of digits of three-digit numbers.

## Programs

### 1. Find the Maximum Element
**File Name:** `program31_1.c`

- Accepts N elements from the user.
- Finds the largest element in the array.
- Returns the maximum element.

**Sample Input:**
```text
Enter the number of Element:
6
Elements of Array are:
85 66 3 66 93 88
```

**Output:**
```text
Maximum Element are: 93
```

### 2. Find the Minimum Element
**File Name:** `program31_2.c`

- Accepts N elements from the user.
- Finds the smallest element in the array.
- Returns the minimum element.

**Sample Input:**
```text
Enter the number of Element:
6
Elements of Array are:
85 66 3 66 93 88
```

**Output:**
```text
Maximum Element are: 3
```

### 3. Difference Between Maximum and Minimum Elements
**File Name:** `program31_3.c`

- Accepts N elements from the user.
- Finds the largest and smallest elements in the array.
- Calculates and returns the difference between them.

**Formula:**
```text
Difference = Maximum Element - Minimum Element
```

**Sample Input:**
```text
Enter the number of Element:
6
Elements of Array are:
85 66 3 66 93 88
```

**Output:**
```text
Difference of Element are: 90
```

### 4. Display Three-Digit Numbers
**File Name:** `program31_4.c`

- Accepts N elements from the user.
- Checks each element in the array.
- Displays numbers between 100 and 999.
- Only positive three-digit numbers are displayed.

**Sample Input:**
```text
Enter the number of Element:
6
Elements of Array are:
85 66 3 66 93 888
```

**Output:**
```text
888
```

### 5. Calculate the Sum of Digits of Three-Digit Numbers
**File Name:** `program31_5.c`

- Accepts N elements from the user.
- Checks each element to identify three-digit positive numbers.
- Calculates the sum of digits of each three-digit number.
- Displays the original number and its digit sum.

**Sample Input:**
```text
Enter the number of Element:
6
Elements of Array are:
8225 665 3 76 953 858
```

**Output:**
```text
Addition of digits of 665 is 17
Addition of digits of 953 is 17
Addition of digits of 858 is 21
```

## Concepts Covered
- One-dimensional arrays
- Array traversal
- Finding maximum and minimum elements
- Difference calculation
- Conditional statements
- Three-digit number checking
- Digit extraction using modulus (`%`)
- Integer division (`/`)
- Functions and return values
- Dynamic memory allocation (`malloc`)
- Memory deallocation (`free`)

## Compilation and Execution

Compile a program using GCC:

```bash
gcc program31_1.c -o myexe
```

Run the executable:

```bash
./myexe
```

For Windows CMD:

```bash
myexe
```

## Author
**Sakshi Dnyaneshwar Mehetre**

**Date:** 09/12/2026
