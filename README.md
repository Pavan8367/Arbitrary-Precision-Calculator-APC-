# Arbitrary-Precision-Calculator-APC-
🧮 Arbitrary Precision Calculator (APC) in C

The Arbitrary Precision Calculator (APC) is a command-line based computational project developed in C language that performs arithmetic operations on very large integers that exceed the storage limits of standard C data types (int, long, or even long long).

Unlike typical calculators, APC represents each number as a doubly linked list, allowing it to handle numbers of virtually unlimited size with full precision. This project demonstrates the power of dynamic memory management, data structures, and modular C programming by simulating how real calculators perform arithmetic at the digit level.

📌 Project Overview
Traditional calculators are limited by the fixed precision of standard data types, making them unable to handle very large or highly precise numbers. This project provides a digital solution in C that allows users to perform arithmetic operations on numbers of arbitrary length and precision. It includes a terminal-based interface, robust input validation, and supports operations like addition, subtraction, multiplication, and division on numbers far beyond standard data type limits. All calculations are handled internally using custom data structures and algorithms to maintain precision without losing accuracy.

🛠 Components and Tools Used

Programming Language: C
Compiler: GCC (GNU Compiler Collection)
Code Editor/IDE: VS Code, Code::Blocks, or any C-supporting editor
Data Structures: Arrays and/or strings to store numbers of arbitrary length
Algorithms: Custom functions for addition, subtraction, multiplication, and division of large numbers
File Handling (Optional): CSV or text files for saving calculations
Platform: Command-line interface on Windows/Linux/Mac

🧠 Working Principle

The Arbitrary Precision Calculator (APC) is a menu-driven command-line application designed to perform arithmetic operations on numbers of any length or precision, far exceeding the limits of standard data types.

The system works as follows:
Menu Interface:
The user interacts with the calculator via a simple terminal menu, choosing operations such as addition, subtraction, multiplication, or division.
Input Handling:
Numbers are entered as strings or arrays to accommodate any number of digits.
Operation Execution:
Custom algorithms handle the arithmetic operations digit by digit:
Addition/Subtraction: Uses carry/borrow logic across all digits.
Multiplication: Implements long multiplication for large numbers.
Division: Uses repeated subtraction or optimized division algorithms for arbitrary precision.
Result Display:
The output is displayed in the terminal, preserving all digits without truncation.
Persistence (Optional):
Calculations can be saved to a text or CSV file for record-keeping.

🔐 Input Validation Rules

To ensure accurate calculations and prevent errors, the following input validation rules are applied:

Number Format:

Only digits (0-9) are allowed.
Leading zeros are handled appropriately to avoid incorrect calculations.
Decimal points are supported if floating-point operations are implemented.
Operation Validation:
The chosen arithmetic operation must be valid (+, -, *, /).
Division by zero is detected and rejected with a clear error message.
Invalid entries are immediately rejected, and the user is prompted to enter a correct number or operation.

💡 Features and Deep Explanation
Addition of Arbitrary Length Numbers:
Handles numbers with hundreds or thousands of digits using arrays or strings.
Implements carry-over logic to ensure accurate results.

Subtraction of Arbitrary Length Numbers:
Detects which number is larger to handle negative results.
Implements borrow logic across all digits for precision.

Multiplication:
Uses long multiplication or advanced algorithms for very large numbers.
Maintains full precision without overflow.

Division:
Supports integer and fractional results depending on implementation.
Division by zero is safely handled with error messages.

Modular Codebase:
Each operation is implemented in separate functions for readability and maintainability.
Allows easy extension to new operations like exponentiation or factorial.

Persistence (Optional):
Results can be saved to a CSV or text file.
Users can review or reuse previous calculations.

Scalability:
Can handle extremely large numbers without crashing, limited only by system memory.
Ensures consistent results for scientific, financial, or cryptographic calculations where high precision is required.

🗂️ File Structure

APC_Project/
├── include/
│   └── apc.h                  # Structure definitions & prototypes
├── src/
│   ├── main.c                 # Main driver code
│   ├── addition.c             # Logic for large number addition
│   ├── list_operations.c      # Doubly linked list helper functions
│   └── utils.c                # Input handling & validation
├── Makefile                   # Compilation automation
└── README.md                  # Project documentation

📸 Project Media Sample Terminal Output

<img width="1447" height="750" alt="Screenshot 2025-10-04 164159" src="https://github.com/user-attachments/assets/9c08a0ba-27b7-44bd-82fb-14becbafda9b" />

<img width="1627" height="909" alt="Screenshot 2025-10-04 165205" src="https://github.com/user-attachments/assets/ce381259-fe16-420d-af1f-675948da5927" />

Project demo : https://drive.google.com/file/d/1EyC0r9f2QGC6V08ZkD9VpbBuRwXiyA8C/view?usp=sharing

👩‍💻 Developed By Pavan Kumar G V Graduate Engineer – Embedded Systems Enthusiast 📧 gvpavanec008@gmail.com

