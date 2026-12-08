# Assignment 30 – Array Operations in C

## Description
This assignment contains five C programs that perform different operations on arrays, including searching for an element, finding its first and last occurrence, displaying elements within a given range, and calculating the product of odd elements.

## Programs

### 1. Check Whether a Number Is Present
**File Name:** `program30_1.c`

- Accepts N elements from the user.
- Accepts another number to search in the array.
- Checks whether the given number is present.
- Returns `true` if the number is found; otherwise, returns `false`.

**Sample Input:**
```text
Enter the number of elements:
6
Enter the element:
85 66 3 80 93 88
Enter the number you want to search:
66
```

**Output:**
```text
present
```

### 2. Find the First Occurrence of a Number
**File Name:** `program30_2.c`

- Accepts N elements from the user.
- Accepts another number to search in the array.
- Returns the index of the first occurrence of the given number.
- Returns `-1` if the number is not found.

**Expected Sample Input:**
```text
Enter the number of elements:
6
Enter the element:
85 66 3 66 93 88
Enter number you want to search:
66
```

**Expected Output:**
```text
Frequency is 1
```

**Note:** The current `FirstOcc()` function has a logical error. The `else { return -1; }` statement is inside the loop, so the function stops after checking the first element. Move `return -1;` outside the loop to check the complete array.

### 3. Find the Last Occurrence of a Number
**File Name:** `program30_3.c`

- Accepts N elements from the user.
- Accepts another number to search in the array.
- Returns the index of the last occurrence of the given number.
- Returns `-1` if the number is not found.

**Sample Input:**
```text
Enter the number of elements:
6
Enter the element:
85 66 66 80 93 88
Enter number you want to search:
66
```

**Output:**
```text
Frequency is 2
```

### 4. Display Array Elements Within a Given Range
**File Name:** `program30_4.c`

- Accepts N elements from the user.
- Accepts a starting and ending number.
- Displays all array elements that fall within the given range.
- Both range limits are included.

**Sample Input:**
```text
Enter the number of elements:
6
Enter the element:
85 66 3 76 93 88
Enter the starting number:
60
Enter the ending Number:
90
```

**Output:**
```text
66
76
88
```

### 5. Product of All Odd Elements
**File Name:** `program30_5.c`

- Accepts N elements from the user.
- Calculates the product of all odd elements in the array.
- Returns `0` if no odd elements are present.

**Sample Input:**
```text
Enter the number of elements:
6
Enter the element:
15 66 3 70 10 88
```

**Output:**
```text
Product is 45
```

## Concepts Covered
- One-dimensional arrays
- Array traversal
- Linear searching
- Boolean data type (`stdbool.h`)
- First and last occurrence of an element
- Range checking
- Conditional statements
- Dynamic memory allocation (`malloc`)
- Memory deallocation (`free`)
- Functions and return values

## Compilation and Execution

Compile a program using GCC:

```bash
gcc program30_1.c -o myexe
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
