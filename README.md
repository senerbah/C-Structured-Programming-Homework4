# 🧮 C-Structured-Programming-Homework4
## UBI 503 – Data Structures and Algorithms · Homework 4 (Sieve of Eratosthenes)

**👩‍🎓 Student:** Bahtınur Şener  
**📘 Student ID:** 91250000022  
**📅 Assignment Date:** 21.10.2025  
**📅 Due Date:** 04.11.2025  
**🏫 Term:** 2025–2026 Fall  
**👨‍🏫 Instructors:** Prof. Dr. Geylani KARDAŞ, Arş. Gör. Cemil Aybars URAL  
**🏛️ Institute:** Ege University – International Computer Institute  

---

## 📘 Problem Description
This assignment implements the **Sieve of Eratosthenes**, a method to determine all prime numbers between **1 and 999** using a boolean array of 1000 elements.

---

## 🧠 Algorithm Summary
1. Initialize array `a[0..999]` with 1 (true).
2. Mark `a[0]` and `a[1]` as 0 (false).
3. For each `i` from 2 to √999, eliminate multiples of `i` (set to 0).
4. Remaining indices marked as 1 represent prime numbers.

**Time Complexity:** O(n log log n)  
**Space Complexity:** O(n)

---

## 💻 Source File
- `sieve_eratosthenes.c`

---

## ⚙️ Build and Run
### GCC (MSYS2 / VS Code Terminal)
```bash
gcc -std=c11 -Wall -O2 sieve_eratosthenes.c -o sieve
./sieve

