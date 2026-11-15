# C Programming — Semester 3

C programs from the Semester 3 C programming course, grouped by topic.
Each file is a standalone program. Compile and run it with GCC, for example

```
gcc 04-loops/gcd_euclidean.c -o gcd -lm
./gcd
```

(`-lm` is only needed by the programs that use `math.h`: circle area and the geometric series.)

| Folder | Programs |
|---|---|
| `01-basics` | hello world, sum of two integers, reading a name, int + float sum, rectangle area (fixed and user input), circle area |
| `02-data-types-and-characters` | size of each data type, unsigned int overflow, integer vs float division, decimal/hex/ASCII table, A–Z with a–z, hex code to ASCII character |
| `03-conditionals` | uppercase/lowercase check, divisibility by 2 and 6, pass/fail from marks, greatest of five unique numbers, calculator with `switch`, comparing a string with a character |
| `04-loops` | print 1 to 50, factorial, GCD (Euclid's method), multiplication table, running sum of positive numbers, sum of reciprocals of 1..50 |
| `05-arrays` | greatest of five numbers, counting repeats of the maximum |
| `06-functions-and-recursion` | maximum of three with a function, recursive sum of squares, recursive geometric series 1 + x + … + xⁿ |
| `07-structures` | product inventory with `struct`, finding the product with the highest quantity |
