# 🧮 Arbitrary Precision Calculator (APC) in C

An **Arbitrary Precision Calculator (APC)** developed in **C** that performs arithmetic operations on **integers of unlimited length** using **Doubly Linked Lists**. Unlike built-in C data types (`int`, `long`, `long long`), this calculator can process very large numbers by storing each digit in a separate node.

The project demonstrates **data structures**, **modular programming**, **command-line argument processing**, and **arbitrary precision arithmetic** in C.

---

## ✨ Features

* ➕ Addition of large integers
* ➖ Subtraction of large integers
* ✖️ Multiplication of large integers
* ➗ Division of large integers
* 🔢 Supports positive and negative numbers
* ♾️ Handles numbers of virtually unlimited length
* ✅ Input validation for numeric operands
* 🏗️ Modular implementation using multiple source files

---

## 📁 Project Structure

```text
APC/
│── main.c               # Program entry and command-line handling
│── apc.c                # Linked list utility functions
│── apc.h                # Structures and function declarations
│── addition.c           # Addition implementation
│── subtraction.c        # Subtraction implementation
│── multiplication.c     # Multiplication implementation
│── division.c           # Division implementation
└── README.md
```

---

## 🛠️ Technologies Used

* C Programming
* Doubly Linked Lists
* Dynamic Memory Allocation
* Structures
* Modular Programming
* Command-Line Arguments
* String Manipulation

---

## 📌 Supported Operations

The calculator supports:

* Addition (`+`)
* Subtraction (`-`)
* Multiplication (`*`)
* Division (`/`)

Each digit of the input number is stored in a **doubly linked list**, allowing calculations on numbers much larger than standard C integer types.

---

## 🚀 How to Compile

Using GCC:

```bash
gcc *.c -o apc
```

Windows (MinGW):

```bash
apc.exe
```

---

## ▶️ How to Run

Syntax:

```bash
./apc <number1> <operator> <number2>
```

### Addition

```bash
./apc 12345678901234567890 + 98765432109876543210
```

### Subtraction

```bash
./apc 99999999999999999999 - 12345678901234567890
```

### Multiplication

```bash
./apc 123456789 * 987654321
```

### Division

```bash
./apc 1000 / 25
```

---

## 📷 Sample Output

### Addition

```text
$ ./apc 12345 + 6789

19134
```

### Subtraction

```text
$ ./apc 99999 - 12345

87654
```

### Multiplication

```text
$ ./apc 1234 * 5678

7006652
```

### Division

```text
$ ./apc 100 / 7

Quotient : 14
Remainder: 2
```

---

## 💡 Concepts Demonstrated

* Doubly Linked Lists
* Dynamic Memory Allocation
* Arbitrary Precision Arithmetic
* Structures
* Header Files
* Modular Programming
* Command-Line Argument Processing
* String Validation
* Carry and Borrow Operations
* Big Integer Algorithms

---

## 🎯 Learning Outcomes

This project helps understand:

* Implementation of Big Integer arithmetic
* Doubly linked list operations
* Arithmetic without built-in integer limits
* Dynamic memory management
* Command-line application development
* Modular software design in C
* Efficient handling of very large numbers

---

## ⚙️ Implementation Details

* Each digit is stored in a node of a doubly linked list.
* Input strings are converted into linked lists after validation.
* Addition and subtraction are performed digit by digit with carry/borrow handling.
* Multiplication is implemented using partial products and repeated addition.
* Division is implemented using repeated subtraction to obtain the quotient and remainder.
* Leading zeros are removed automatically from results.
* Supports signed integer arithmetic.

---

## 🔮 Future Improvements

* Support decimal (floating-point) numbers
* Implement faster division algorithms
* Optimize multiplication using Karatsuba multiplication
* Implement exponentiation and modulus operations
* Add support for hexadecimal and binary numbers
* Interactive menu-driven interface
* Expression evaluation with operator precedence
* Improve performance for extremely large inputs

---
