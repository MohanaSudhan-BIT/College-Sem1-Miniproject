# Menu-Driven Calculator in C

A console-based menu-driven calculator written in C as part of **26GE005 Problem Solving Using C**. It supports standard arithmetic operations on floating-point numbers and modulus on integers, with input validation and error handling.

## Features

- **Addition (`+`)** — adds two decimal numbers
- **Subtraction (`-`)** — subtracts two decimal numbers
- **Multiplication (`*`)** — multiplies two decimal numbers
- **Division (`/`)** — divides two decimal numbers with zero-division protection
- **Modulus (`%`)** — computes the remainder of two integers with zero-division protection
- **Input Validation** — handles non-numeric input, out-of-range menu choices, and end-of-input (`EOF`) cleanly without infinite loops
- **Continuous Menu Loop** — keeps running until the user chooses to exit (`6`)

## Concepts Used

- Functions and prototypes (`displayMenu`, `add`, `subtract`, `multiply`, `divide`, `modulus`)
- `while` loop for repeated execution
- `switch-case` and `if-else` branching
- Standard input/output (`stdio.h`) and `scanf` return-value checking
- Input buffer clearing using `getchar()`

## Project Structure

```text
.
├── index.c      # Main C source file containing the calculator
└── README.md    # Project documentation
```

## How to Compile and Run

Make sure you have a C compiler (such as `gcc`) installed.

### Compile

```bash
gcc -Wall -Wextra -std=c11 index.c -o calculator
```

### Run

- **Windows (PowerShell / Command Prompt):**
  ```powershell
  .\calculator.exe
  ```
- **Linux / macOS:**
  ```bash
  ./calculator
  ```

## Sample Output

```text
====================================
      MENU-DRIVEN CALCULATOR        
====================================
1. Addition (+)
2. Subtraction (-)
3. Multiplication (*)
4. Division (/)
5. Modulus (%)
6. Exit
====================================
Enter your choice (1-6): 1
Enter two numbers: 10 5
Result: 10.00 + 5.00 = 15.00

Enter your choice (1-6): 4
Enter two numbers: 10 0
Error: Division by zero is not allowed.

Enter your choice (1-6): 5
Enter two integers: 10 3
Result: 10 % 3 = 1

Enter your choice (1-6): 6

Exiting Calculator. Thank you!
```
