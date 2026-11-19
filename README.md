
# C Programming Practice

This repository contains C programming exercises with their
aims, algorithms, source code, sample inputs, outputs and analysis.

## Program 1 - Hello World

### Aim
To write a C program to print Hello, World! on the screen.

### Algorithm
1. Start.
2. Include the stdio.h header file.
3. Begin the main() function.
4. Display "Hello, World!" using printf().
5. Return 0.
6. Stop.

### Source Code
```c
#include <stdio.h>

int main()
{
    printf("Hello, World!");

    return 0;
}
```

### Sample Input
No input required.

### Sample Output
```text
Hello, World!
```

### Program Analysis
- Header file: stdio.h
- Function used: printf()
- Input: None
- Output: Hello, World!
- Concept: Basic C structure and output function.
- Time Complexity: O(1)
- Space Complexity: O(1)

---

## Program 2 - Addition of Two Numbers

### Aim
To write a C program to add two integer numbers.

### Algorithm
1. Start.
2. Include the stdio.h header file.
3. Declare three integer variables a, b and sum.
4. Read two numbers from the user.
5. Calculate sum = a + b.
6. Display the sum using printf().
7. Return 0.
8. Stop.

### Source Code
```c
#include <stdio.h>

int main()
{
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;

    printf("Sum = %d", sum);

    return 0;
}
```

### Sample Input
```text
10 20
```

### Sample Output
```text
Enter two numbers: 10 20
Sum = 30
```

### Program Analysis
- Header file: stdio.h
- Functions used: printf(), scanf()
- Input: Two integer numbers.
- Process: Addition using the + operator.
- Output: Sum of two numbers.
- Concepts: Variables, data types, input/output functions and arithmetic operators.
- Time Complexity: O(1)
- Space Complexity: O(1)
