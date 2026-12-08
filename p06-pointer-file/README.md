# Session 6: Pointers and File Operations

Pointers to variables and arrays, pointer arithmetic, and opening, writing, reading and closing files. There are three types of exercises. Check your work with `./check.sh p06-pointer-file` from the root folder of the repo.

## 1. Extend: from pointers to files

`extend/sum.c` reads 5 numbers into an array, then adds them up through the pointer `p`. This program is already correct. Notice that `p + i` is the same as `&a[i]`, and `*(p + i)` is the same as `a[i]`.

**Step 1.** Copy `sum.c` to `extend/backward.c`. Change it to print the numbers from the last to the first. Use a pointer that starts at the last element and moves back (`p--`), not the index `a[i]`. For the input `4 8 15 16 23`, the output must contain the line:

```
Backward: 23 16 15 8 4
```

**Step 2.** Copy `sum.c` to `extend/save.c`. After reading 5 numbers, write all five to the file `numbers.txt` with `fprintf`, close the file, open it again for reading, then add up the contents of the file with `fscanf`. Output:

```
Sum from file = 66
```

Hint: `fopen("numbers.txt", "w")` to write, `fopen("numbers.txt", "r")` to read. Always check whether the result of `fopen` is `NULL`.

## 2. Complete: save scores to a file

`complete/scores.c` saves the names and scores of 3 students to the file `scores.txt`, then reads the file again and prints its contents with the average. Some lines are removed and replaced with `TODO`. Fill in every `TODO` without changing other lines.

For the input `Budi 80`, `Sari 95`, `Andi 70`, the output must contain:

```
Budi 80
Sari 95
Andi 70
Average = 81.67
```

Hint: `fscanf` returns the number of items it read. Keep reading while the result is 2 (name and score).

## 3. Fix: reversing an array with a swap function

`fix/reverse.c` reads 5 numbers, then reverses their order with the function `swap(int *x, int *y)`. The program compiles and runs, but the result is wrong. There are **2 bugs**. Find and fix both.

For the input `1 2 3 4 5`, the correct result:

```
Reversed: 5 4 3 2 1
```

How to find the bugs: test `swap` alone with two numbers, then write down the contents of the array after each loop round on paper.

## Check your result

```sh
./check.sh p06-pointer-file
```

Each test runs in its own empty folder, so the files your program creates do not clutter the repo.
