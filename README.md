# C++ Basics Collection

This repository contains a collection of basic C++ and C programs. These files serve as examples and exercises demonstrating fundamental programming concepts such as input/output, variables, operators, and functions.

## Repository Contents

*   **`main.cpp`**: Demonstrates basic console input/output, swapping numbers without a third variable, and string manipulation. Includes commented code for other exercises like checking voting eligibility and adding binary numbers.
*   **`function.cpp`**: Contains basic arithmetic functions (`add`, `sub`, `mul`, `div`) and demonstrates how to define, call, and display the results of separate functions using C++.
*   **`ops.cpp`**: Shows various arithmetic operations and explains prefix/postfix increment and decrement operators (`+`, `-`, `*`, `%`, `/`, `++`, `--`).
*   **`main.c`**: Another C-based example code file.
*   **`encryption/`**: A subdirectory containing an AES-256-GCM file encryption and decryption utility (`en-de.cpp`). It uses OpenSSL to securely encrypt files with a password (using PBKDF2 key derivation) and can decrypt them back. It includes a built-in self-test mode and command-line support for encrypting/decrypting any file (e.g., images or text).

## How to Compile and Run

To compile and run any of these C++ files, you can use a standard C++ compiler like `g++` (from GCC) or Visual Studio.

For example, to compile and run `main.cpp` using `g++` via command line (PowerShell or Command Prompt):

```bash
# Compile the code
g++ main.cpp -o main.exe

# Run the executable
.\main.exe
```
