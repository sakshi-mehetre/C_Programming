# Assignment 34 – Recursive Programs in C

## Description

This assignment contains five C programs based on recursion, static variables, number operations, and string handling. The programs demonstrate how recursive functions can be used to display patterns, calculate the sum and product of digits, count characters in a string, and calculate the factorial of a number.

## Programs List

| Sr. No. | Program Name | Description |
| ------- | ------------------------ | -------------------------------------------------------------------------------- |
| 1 | Display | Displays a pattern of numbers and asterisks in descending order using recursion. |
| 2 | Sum | Calculates the sum of digits of a given number using recursion. |
| 3 | Strlen | Counts the number of characters in a string using recursion. |
| 4 | Fact | Calculates the factorial of a given number using recursion. |
| 5 | Mult | Calculates the product of digits of a given number using recursion. |

## Program Details

### 1. Display

- Accepts a number from the user.
- Uses recursion to display numbers in descending order along with asterisks (`*`).
- Uses static variables `iCnt` and `iFlag`.
- Initializes `iCnt` with the input number only once.
- Displays the current number followed by an asterisk.
- Decrements the counter after each recursive call.
- Stops when the counter becomes less than 1.

**Sample Input:**
```text
5
```

**Output:**
```text
5    *    4    *    3    *    2    *    1    *
```

### 2. Sum

- Accepts a number from the user.
- Uses recursion to calculate the sum of its digits.
- Extracts the last digit using the modulus operator (`%`).
- Adds the extracted digit to the static variable `iSum`.
- Removes the last digit using integer division (`/`).
- Repeats the process until the number becomes zero.
- Returns the total sum of digits.

**Sample Input:**
```text
879
```

**Output:**
```text
Summation of digit are: 24
```

### 3. Strlen

- Accepts a string from the user.
- Uses a recursive function to count the characters in the string.
- Uses a static variable `iCount` to maintain the character count.
- Checks whether the current character is the null character (`'\0'`).
- Increments the counter and moves to the next character.
- Returns the total number of characters.

**Sample Input:**
```text
Hello
```

**Output:**
```text
Number of Character are: 5
```

### 4. Fact

- Accepts a number from the user.
- Uses recursion to calculate the factorial.
- Uses static variables `iCnt` and `iFact`.
- Initializes the factorial value to 1.
- Multiplies the current counter with the factorial result.
- Increments the counter and calls the function again.
- Returns the factorial when the counter exceeds the given number.

**Sample Input:**
```text
5
```

**Output:**
```text
Factorial is: 120
```

### 5. Mult

- Accepts a number from the user.
- Uses recursion to calculate the product of its digits.
- Extracts the last digit using the modulus operator (`%`).
- Multiplies the extracted digit with the static variable `iMult`.
- Removes the last digit using integer division (`/`).
- Repeats the process until the number becomes zero.
- Returns the product of all digits.

**Sample Input:**
```text
523
```

**Output:**
```text
Multiplication of digit is: 30
```

## Concepts Covered

- Recursion in C
- Recursive Function Calls
- Static Variables
- Base Conditions
- Number and Digit Operations
- Sum of Digits
- Product of Digits
- Factorial Calculation
- String Handling
