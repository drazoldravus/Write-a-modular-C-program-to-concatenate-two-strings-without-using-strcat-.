# Modular String Concatenation in C

A modular C program that concatenates two strings manually without relying on the standard library `strcat()` function.

## Problem Statement

Write a modular C program to concatenate two strings without using `strcat()`.

## How It Works

* **Modular Structure:** Separates input handling (`readLine`) and concatenation logic (`customConcat`) from `main()`.
* **Null-Terminator Traversal:** Scans the destination array until `'\0'` to locate the end of the first string.
* **Bounds-Safe Appending:** Copies characters from the source string into the destination buffer while respecting `destSize`, ensuring proper `'\0'` termination without buffer overflows.

## Compilation & Execution

```bash
gcc -Wall -Wextra program2_string_concat.c -o string_concat
./string_concat
