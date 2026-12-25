# Assignment 38 – Singly Linear Linked List Operations in C

## Description
This assignment contains five C programs that perform digit-based operations on elements of a Singly Linear Linked List. The programs reverse each element, display palindrome numbers, calculate the product of digits, find the smallest digit, and find the largest digit of each node's data.

## Programs

### 1. Reverse Each Element
**File Name:** `Program38_1.c`

- Creates a singly linear linked list.
- Traverses each node.
- Reverses the digits of each node's data.
- Updates the original node data with its reversed value.

**Sample Linked List:**
```text
| 11 | -> | 28 | -> | 17 | -> | 41 | -> | 6 | -> | 89 | -> NULL
```

**Output After Reversing:**
```text
| 11 | -> | 82 | -> | 71 | -> | 14 | -> | 6 | -> | 98 | -> NULL
```

### 2. Display Palindrome Elements
**File Name:** `Program38_2.c`

- Creates a singly linear linked list.
- Reverses the digits of each node's data temporarily.
- Compares the reversed number with the original number.
- Displays only palindrome elements.

**Sample Linked List:**
```text
| 11 | -> | 28 | -> | 17 | -> | 414 | -> | 6 | -> | 89 | -> NULL
```

**Output:**
```text
11    414    6
```

### 3. Display Product of Digits
**File Name:** `Program38_3.c`

- Creates a singly linear linked list.
- Traverses each node.
- Extracts individual digits using the modulus operator (`%`).
- Calculates the product of non-zero digits of each element.
- Displays the product for every node.
- Displays `0` when the number contains only zero digits.

**Sample Linked List:**
```text
| 11 | -> | 20 | -> | 32 | -> | 41 | -> NULL
```

**Output:**
```text
product of node are :
1    2    6    4
```

### 4. Display Smallest Digit of Each Element
**File Name:** `Program38_4.c`

- Creates a singly linear linked list.
- Traverses each node.
- Extracts individual digits from each element.
- Finds the smallest digit in each number.
- Displays the smallest digit of every node.

**Sample Linked List:**
```text
| 11 | -> | 250 | -> | 532 | -> | 419 | -> NULL
```

**Output:**
```text
Smallest Digit elements :
1    0    2    1
```

### 5. Display Largest Digit of Each Element
**File Name:** `Program38_5.c`

- Creates a singly linear linked list.
- Traverses each node.
- Extracts individual digits from each element.
- Finds the largest digit in each number.
- Displays the largest digit of every node.

**Sample Linked List:**
```text
| 11 | -> | 250 | -> | 532 | -> | 419 | -> NULL
```

**Output:**
```text
largest digit of elements :
1    5    5    9
```

## Concepts Covered
- Singly Linear Linked List
- Structure and self-referential structure
- Dynamic memory allocation (`malloc`)
- Pointers and double pointers
- Node creation and insertion
- Linked list traversal
- Number reversal
- Palindrome number checking
- Digit extraction using modulus (`%`)
- Integer division (`/`)
- Product of digits
- Finding smallest and largest digits
- Updating node data

## Compilation and Execution

Compile a program using GCC:

```bash
gcc Program38_1.c -o myexe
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

**Date:** 25/12/2026
