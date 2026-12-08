# Session 5: Arrays

1D, 2D and 3D arrays in C. There are three types of exercises. Check your work with `./check.sh p05-array` from the root folder of the repo.

## 1. Extend: from 1D to 3D

`extend/scores1d.c` stores the scores of 4 assignments for 1 student in a 1D array, then prints the average. This program is already correct. Run it and understand it first.

**Step 1.** Copy `scores1d.c` to `extend/scores2d.c`. Change it to store the scores of **3 students × 4 assignments** in an array `score[3][4]`. The input is read per student: the 4 scores of student 1, then the 4 scores of student 2, then student 3. The output must contain exactly these lines:

```
Student 1: average = 75.00
Student 2: average = 85.00
Student 3: average = 65.00
Class average = 75.00
```

**Step 2.** Copy `scores2d.c` to `extend/scores3d.c`. Add a class dimension: **2 classes × 3 students × 4 assignments** in an array `score[2][3][4]`. The input is read for class 1 first (3 students), then class 2. Output format:

```
Class 1, student 1: average = 75.00
...
Class 1 average = 75.00
Class 2, student 1: average = 90.00
...
Class 2 average = 73.33
```

Hint: every new dimension means one new `for` loop. The class average is the total of all scores in that class divided by the number of scores.

## 2. Complete: largest and smallest

`complete/minmax.c` reads 10 numbers, then prints the largest and the smallest. Some lines are removed and replaced with `TODO`. Fill in every `TODO` without changing other lines.

Be careful with the initial values of `max` and `min`. The second test uses 10 negative numbers.

## 3. Fix: matrix addition

`fix/matrix_add.c` adds two 3×3 matrices. The program compiles and runs, but the result is wrong. There are **2 bugs**. Find and fix both.

Example: A holds 1 to 9 and B holds 10, 20, ..., 90. The correct result:

```
  11  22  33
  44  55  66
  77  88  99
```

How to find the bugs: run the program, compare the output with the correct result, then look at which lines produce the wrong numbers.

## Check your result

```sh
./check.sh p05-array
```

`PASS` means the output is correct. `FAIL` shows the lines that should appear in the output. `MISSING` means the file is not created yet.
