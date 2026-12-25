# Assignment 36 – Singly Linear Linked List Operations in C

## Description
This assignment contains five C programs that perform different operations on a Singly Linear Linked List, including searching for the first and last occurrence of an element, calculating the addition of all elements, and finding the maximum and minimum elements.

## Programs

### 1. Search First Occurrence
**File Name:** `program36_1.c`

- Creates a singly linear linked list.
- Searches for the first occurrence of a given element.
- Returns the position of the element if found.
- Returns `-1` if the element is not present.
- Uses a position counter starting from 1.

**Sample Linked List:**
```text
|10| -> |20| -> |30| -> |40| -> |50| -> |30| -> |70|
```

**Input Element:** `30`

**Output:**
```text
First Occurance is at position : 3
```

### 2. Search Last Occurrence
**File Name:** `program36_2.c`

- Creates a singly linear linked list.
- Searches for the last occurrence of a given element.
- Stores the position whenever the element is found.
- Returns the last occurrence position.
- Returns `-1` if the element is not present.

**Sample Linked List:**
```text
|10| -> |20| -> |30| -> |40| -> |50| -> |30| -> |70|
```

**Input Element:** `30`

**Expected Output:**
```text
Last Occurance is at position : 6
```

### 3. Addition of All Elements
**File Name:** `program36_3.c`

- Creates a singly linear linked list.
- Traverses the complete linked list.
- Adds the data of all nodes.
- Returns the total sum.

**Sample Linked List:**
```text
|10| -> |20| -> |30| -> |40|
```

**Output:**
```text
Addition is : 100
```

### 4. Find Maximum Element
**File Name:** `program36_4.c`

- Creates a singly linear linked list.
- Finds the largest element in the linked list.
- Returns the maximum element.
- Returns `-1` if the linked list is empty.

**Sample Linked List:**
```text
|110| -> |230| -> |320| -> |240|
```

**Output:**
```text
Largest Element is : 320
```

### 5. Find Minimum Element
**File Name:** `program36_5.c`

- Creates a singly linear linked list.
- Finds the smallest element in the linked list.
- Returns the minimum element.
- Returns `-1` if the linked list is empty.

**Sample Linked List:**
```text
|110| -> |230| -> |20| -> |240| -> |640|
```

**Expected Output:**
```text
Smallest Element is : 20
```

## Concepts Covered
- Singly Linear Linked List
- Structure and self-referential structure
- Dynamic memory allocation (`malloc`)
- Pointers and double pointers
- Node creation and insertion
- Linked list traversal
- Searching in a linked list
- First and last occurrence
- Position counting
- Addition of linked list elements
- Finding maximum and minimum elements
- Functions and return values

## Compilation and Execution

Compile a program using GCC:

```bash
gcc program36_1.c -o myexe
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
