# Assignment 29 – Array Frequency and Searching Operations

## Description
This assignment contains C programs based on array operations, counting even and odd numbers, searching for a specific element, and finding the frequency of elements in an array. These programs demonstrate the use of arrays, dynamic memory allocation, user-defined functions, and conditional statements.

## Programs

### 1. Count Even Numbers (`program29_1.c`)
Accepts N elements from the user and returns the frequency (count) of even numbers present in the array.

**Example:**
```text
Enter the number of elements :
6
Enter the element :
85 66 3 80 93 88
Frequency is 3
```

### 2. Difference Between Even and Odd Frequency (`program29_2.c`)
Accepts N elements from the user and calculates the difference between the frequency of even numbers and odd numbers.

**Formula:**

Difference = Even Count - Odd Count

**Example:**
```text
Enter the number of elements :
6
Enter the element :
85 66 3 80 93 88
Frequency is 0
```

### 3. Check Whether 11 is Present (`program29_3.c`)
Accepts N elements from the user and checks whether the number 11 is present in the array. Returns `true` if 11 is present; otherwise, returns `false`.

**Example:**
```text
Enter the number of elements :
6
Enter the element :
85 66 3 80 93 88
11 is Not present
```

### 4. Frequency of Number 11 (`program29_4.c`)
Accepts N elements from the user and returns the frequency of number 11 present in the array.

**Example:**
```text
Enter the number of elements :
6
Enter the element :
85 11 3 15 11 111
Frequency is 2
```

### 5. Frequency of a Given Number (`program29_5.c`)
Accepts N elements from the user and an additional number to search. Returns the frequency of the given number in the array.

**Example:**
```text
Enter the number of elements :
6
Enter the element :
85 66 3 66 93 88
Enter number you want to search :
66
Frequency is 2
```

## Concepts Covered
- Arrays
- Dynamic memory allocation using `malloc()`
- Memory deallocation using `free()`
- User-defined functions
- Function arguments and return values
- Array traversal using `for` loops
- Even and odd number checking
- Frequency counting
- Searching elements in an array
- Boolean data type (`bool`, `true`, `false`)

## How to Compile and Run

Compile a program using GCC:

```bash
gcc program29_1.c -o myexe
```

Run the executable:

```bash
./myexe
```

On Windows Command Prompt:

```bash
myexe.exe
```

Replace `program29_1.c` with the required program filename.

## Author
**Sakshi Dnyaneshwar Mehetre**

## Date
09/12/2026

