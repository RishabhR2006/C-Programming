# C Programming — Semester 3

Programs from the **C programming** course in Semester 3 of B.Tech CSE, from the first `printf` to functions, recursion and structures.

## Contents

| Folder | Programs | Concepts |
|---|---|---|
| [`01-basics`](01-basics) | hello world, sum of two integers, reading a name, int + float sum, rectangle area (fixed and user input), circle area | `printf`, `scanf`, arithmetic, `math.h` |
| [`02-data-types-and-characters`](02-data-types-and-characters) | size of each data type, unsigned int overflow, integer vs float division, decimal / hex / ASCII table, A–Z with a–z, hex code to ASCII character | `sizeof`, type casting, format specifiers, ASCII |
| [`03-conditionals`](03-conditionals) | uppercase / lowercase check, divisibility by 2 and 6, pass or fail from marks, greatest of five unique numbers, calculator with `switch`, comparing a string with a character | `if`/`else`, `switch`, `strlen` |
| [`04-loops`](04-loops) | print 1 to 50, factorial, GCD (Euclid's method), multiplication table, running sum of positive numbers, sum of reciprocals of 1..50 | `for`, `while`, `break` |
| [`05-arrays`](05-arrays) | greatest of five numbers, counting repeats of the maximum | arrays |
| [`06-functions-and-recursion`](06-functions-and-recursion) | maximum of three using a function, recursive sum of squares, recursive geometric series 1 + x + … + xⁿ | functions, recursion |
| [`07-structures`](07-structures) | product inventory, product with the highest quantity | `struct`, arrays of structures |

## How to run

You need a C compiler such as GCC (on Windows: MSYS2 or MinGW).

```
gcc 04-loops/gcd_euclidean.c -o gcd
./gcd
```

Example run:

```
Enter the first number:
48
Enter the second number:
18
The GCD of the two numbers is: 6
```

Add `-lm` when compiling `01-basics/circle_area.c` or `06-functions-and-recursion/geometric_series_sum_recursive.c`, which use `math.h`.
