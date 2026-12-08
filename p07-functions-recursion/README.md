# Session 7: Functions, Recursion and Structs

Variable scope (local, global, static), functions with parameters by value and by reference, arrays as parameters, recursion, and structs. There are three types of exercises. Check your work with `./check.sh p07-functions-recursion` from the root folder of the repo.

## 1. Extend: from factorial to power and Fibonacci

`extend/factorial.c` computes `n!` with recursion. This program is already correct. Notice its two parts: the base case (`n <= 1`) that stops the recursion, and the recursive step that calls `factorial(n - 1)`.

**Step 1.** Copy `factorial.c` to `extend/power.c`. Write a recursive function `long power(int a, int b)` with the rules `a^0 = 1` and `a^b = a x a^(b-1)`. The program reads `a` and `b`. For the input `2 10`, the output must contain the line:

```
2^10 = 1024
```

**Step 2.** Create `extend/fibonacci.c` with a recursive function `long fibonacci(int n)`: `F(0) = 0`, `F(1) = 1`, `F(n) = F(n-1) + F(n-2)`. Also count how many times the function is called, using one global variable that increases by 1 at the start of the function. For the input `10`, the output:

```
Fibonacci(10) = 55
Call count = 177
```

Also try `n = 30`. Why does the call count explode? This is why recursion is not always the fastest way.

## 2. Complete: struct as a function parameter

`complete/scores.c` stores the names and scores of 3 students in an array of structs, then prints the average and the student with the highest score. There are 4 `TODO`s. Fill in every `TODO` without changing other lines.

For the input `Budi 80`, `Sari 95`, `Andi 70`, the output must contain:

```
Average = 81.67
Highest: Sari 95
```

Hint: through a pointer to a struct, members are accessed with `->` (`s->score`), not with a dot. `81.67` only appears if the division is not done as integer division.

## 3. Fix: sorting with a swap function

`fix/sort.c` reads 5 numbers, sorts them with a bubble sort that uses the function `swap`, then adds them up with the recursive function `sum`. The program compiles and runs, but the result is wrong. There are **2 bugs**. Find and fix both.

For the input `5 3 1 4 2`, the correct result:

```
Sorted: 1 2 3 4 5
Sum = 15
```

How to find the bugs: print `x` and `y` inside `swap`, then check the array in `main`. For `sum`, write on paper what `sum(a, 1)` returns.

## Check your result

```sh
./check.sh p07-functions-recursion
```

`PASS` means the output is correct. `FAIL` shows the lines that should appear in the output. `MISSING` means the file is not created yet.
