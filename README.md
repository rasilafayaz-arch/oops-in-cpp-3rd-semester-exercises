# OOPs in C++ - 3rd Semester Exercises

[![Language](https://img.shields.io/badge/language-C%2B%2B-00599C?logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Standard](https://img.shields.io/badge/standard-C%2B%2B11-blue)](https://en.cppreference.com/w/cpp/11)
[![Programs](https://img.shields.io/badge/programs-32-success)](#-all-programs)
[![Build](https://img.shields.io/badge/compiles-warning--free-brightgreen)](#-build-and-run)

Complete solutions to the **Object-Oriented Programming with C++** lab assignments.

**Department of Computer Science and Engineering, IUST Awantipora**

Every question has its own `.cpp` file, named after the question. All files sit together in the root of this repository, so you can read them top to bottom without opening any folders.

---

## 📚 What is covered

| Lab | Topic | Programs |
|-----|-------|:--------:|
| Lab 1 | Basic function concepts | 5 |
| Lab 2 | Call by value | 5 |
| Lab 3 | Call by reference | 6 |
| Lab 4 | Call by pointer | 5 |
| Lab 5 | Student Result Processor (value + reference + pointer) | 1 |
| Lab 6 | Classes, objects and constructors | 10 |
| | **Total** | **32** |

**Concepts:** function prototypes · pass by value / reference / pointer · `const` references · pointer arithmetic · `nullptr` safety · classes and objects · data hiding · default, parameterized, overloaded and copy constructors · arrays of objects

---

## 📂 All programs

### Lab 1: Basic Function Concepts

| # | Program | What it does |
|---|---------|--------------|
| 1 | [`Lab1_Q1_PrintLine_Border.cpp`](Lab1_Q1_PrintLine_Border.cpp) | `printLine(char, int)` border around a name |
| 2 | [`Lab1_Q2_Prime_Numbers_In_Range.cpp`](Lab1_Q2_Prime_Numbers_In_Range.cpp) | `isPrime()` and primes in a range |
| 3 | [`Lab1_Q3_Factorial_And_nCr.cpp`](Lab1_Q3_Factorial_And_nCr.cpp) | `factorial()` and `nCr()` |
| 4 | [`Lab1_Q4_Menu_Driven_Calculator.cpp`](Lab1_Q4_Menu_Driven_Calculator.cpp) | Menu-driven calculator with prototypes and zero-division check |
| 5 | [`Lab1_Q5_Digit_Functions_Challenge.cpp`](Lab1_Q5_Digit_Functions_Challenge.cpp) | `countDigits`, `reverseNumber`, `isPalindrome`, `isArmstrong` |

### Lab 2: Call by Value

| # | Program | What it does |
|---|---------|--------------|
| 1 | [`Lab2_Q1_Change_Call_By_Value.cpp`](Lab2_Q1_Change_Call_By_Value.cpp) | `change(int)` shows the original is untouched |
| 2 | [`Lab2_Q2_Power_Call_By_Value.cpp`](Lab2_Q2_Power_Call_By_Value.cpp) | `power()` with `exp` unchanged in `main()` |
| 3 | [`Lab2_Q3_GCD_And_LCM.cpp`](Lab2_Q3_GCD_And_LCM.cpp) | `gcd()` (Euclid) and `lcm()` |
| 4 | [`Lab2_Q4_Swap_By_Value_Fails.cpp`](Lab2_Q4_Swap_By_Value_Fails.cpp) | `swapByValue()` and why the swap fails |
| 5 | [`Lab2_Q5_Collatz_Steps_Challenge.cpp`](Lab2_Q5_Collatz_Steps_Challenge.cpp) | `collatzSteps(n)` |

### Lab 3: Call by Reference

| # | Program | What it does |
|---|---------|--------------|
| 1 | [`Lab3_Q1_Swap_By_Reference.cpp`](Lab3_Q1_Swap_By_Reference.cpp) | `swapByRef(int&, int&)` |
| 2 | [`Lab3_Q2_Circle_Measures.cpp`](Lab3_Q2_Circle_Measures.cpp) | `circleMeasures()` returning area and circumference |
| 3 | [`Lab3_Q3_Sort_Three_Numbers.cpp`](Lab3_Q3_Sort_Three_Numbers.cpp) | `sort3()` in ascending order |
| 4 | [`Lab3_Q4_Bank_Deposit_Withdraw_Menu.cpp`](Lab3_Q4_Bank_Deposit_Withdraw_Menu.cpp) | `deposit()` / `withdraw()` with a menu |
| 5 | [`Lab3_Q5_Count_Vowels.cpp`](Lab3_Q5_Count_Vowels.cpp) | `countVowels(const string&)` |
| 6 | [`Lab3_Q6_Normalize_Time_Challenge.cpp`](Lab3_Q6_Normalize_Time_Challenge.cpp) | `normalizeTime(h, m, s)` |

### Lab 4: Call by Pointer

| # | Program | What it does |
|---|---------|--------------|
| 1 | [`Lab4_Q1_Address_And_Swap_By_Pointer.cpp`](Lab4_Q1_Address_And_Swap_By_Pointer.cpp) | Value vs address, `showAddress()`, `swapByPtr()` |
| 2 | [`Lab4_Q2_Divide_With_Pointers.cpp`](Lab4_Q2_Divide_With_Pointers.cpp) | `divide()` with `nullptr` safety |
| 3 | [`Lab4_Q3_Array_Pointer_Arithmetic.cpp`](Lab4_Q3_Array_Pointer_Arithmetic.cpp) | `sumArray`, `reverseArray`, `findMax` with pointer arithmetic |
| 4 | [`Lab4_Q4_Array_Stats_Pointers.cpp`](Lab4_Q4_Array_Stats_Pointers.cpp) | `arrayStats()` skipping `nullptr` outputs |
| 5 | [`Lab4_Q5_Reverse_String_Challenge.cpp`](Lab4_Q5_Reverse_String_Challenge.cpp) | `reverseStr(char*)` with two pointers |

### Lab 5: Student Result Processor (all three methods)

| # | Program | What it does |
|---|---------|--------------|
| 1 | [`Lab5_Student_Result_Processor.cpp`](Lab5_Student_Result_Processor.cpp) | Student Result Processor using value, reference, pointer, const reference + Part B |

### Lab 6: Classes, Objects and Constructors

| # | Program | What it does |
|---|---------|--------------|
| 1 | [`Lab6_Classes_Q01_Rectangle.cpp`](Lab6_Classes_Q01_Rectangle.cpp) | Rectangle: area and perimeter |
| 2 | [`Lab6_Classes_Q02_Student.cpp`](Lab6_Classes_Q02_Student.cpp) | Student: total and average |
| 3 | [`Lab6_Classes_Q03_Temperature.cpp`](Lab6_Classes_Q03_Temperature.cpp) | Temperature: Celsius to Fahrenheit |
| 4 | [`Lab6_Classes_Q04_Bank_Account.cpp`](Lab6_Classes_Q04_Bank_Account.cpp) | Bank account with private balance |
| 5 | [`Lab6_Classes_Q05_Shopping_Bill.cpp`](Lab6_Classes_Q05_Shopping_Bill.cpp) | Shopping bill |
| 6 | [`Lab6_Classes_Q06_Default_Constructor.cpp`](Lab6_Classes_Q06_Default_Constructor.cpp) | Default constructor |
| 7 | [`Lab6_Classes_Q07_Parameterized_Constructor.cpp`](Lab6_Classes_Q07_Parameterized_Constructor.cpp) | Parameterized constructor (Circle) |
| 8 | [`Lab6_Classes_Q08_Constructor_Overloading.cpp`](Lab6_Classes_Q08_Constructor_Overloading.cpp) | Constructor overloading (Box) |
| 9 | [`Lab6_Classes_Q09_Copy_Constructor.cpp`](Lab6_Classes_Q09_Copy_Constructor.cpp) | Copy constructor (Point) |
| 10 | [`Lab6_Classes_Q10_Array_Of_Objects.cpp`](Lab6_Classes_Q10_Array_Of_Objects.cpp) | Array of objects (Car) |

---

## ⚙️ Build and run

**Requirements:** any C++11 compiler (g++, clang++, MinGW or MSVC).

Run a single program:

```bash
g++ -std=c++11 Lab1_Q2_Prime_Numbers_In_Range.cpp -o prime
./prime            # on Windows: prime.exe
```

Build everything at once (needs `make`):

```bash
make               # executables go to ./bin
./bin/Lab3_Q2_Circle_Measures
make clean         # remove ./bin
```

---

## 🧪 Sample runs

```text
Lab1_Q2   Input: 10 30            ->  11 13 17 19 23 29
Lab2_Q3   Input: 12 18            ->  GCD = 6, LCM = 36
Lab3_Q6   Input: 1 75 130         ->  2:17:10
Lab4_Q3   Input: 4 8 1 9 3        ->  Sum = 25, Reversed: 3 9 1 8 4, Max = 9
Lab4_Q5   Input: IUST Awantipora  ->  aropitnawA TSUI
Lab5      Input: 78 92 45 66 88   ->  Average = 73.8 (B), Topper = student 2 (92)
Lab6_Q4   Deposit 500, withdraw 200 and 1000 -> Insufficient balance. Balance = 300
```

---

## 📝 Notes

- Each file starts with a comment that states the question and the expected output.
- Every program was compiled with `-Wall -Wextra` without warnings, and its output was checked against the assignment's examples.
- Pointer-based programs (Lab 4) use pointer arithmetic as the assignment requires.
- Lab 6 is the **Classes, Objects and Constructors** worksheet.

---

## 🤝 Usage

These solutions are meant for learning. Read the code, run it, change it, and write your own version.

⭐ If this repository helped you, consider giving it a star.
