# Algorithms & Programming 3A course exercises

[![check](https://github.com/keleeeep/ap3a-course/actions/workflows/check.yml/badge.svg)](https://github.com/keleeeep/ap3a-course/actions/workflows/check.yml)

Practice exercises in C for the Algorithms & Programming 3A lab course, with automatic tests so you can check your own answers.

## Types of exercises

Each session has its own folder with three types of exercises:

| Folder | What you do |
|---|---|
| `extend/` | The program is already correct. Extend it to a bigger version, for example a 1D array to 2D and 3D arrays. |
| `complete/` | Some lines are removed and replaced with `TODO`. Fill in the missing parts. |
| `fix/` | The program runs but the output is wrong. Find and fix the bugs. |

Each session folder has a `README.md` that explains its exercises.

## Sessions

| Session | Topic |
|---|---|
| [P5](p05-array/) | 1D, 2D and 3D arrays |
| [P6](p06-pointer-file/) | Pointers and file operations |
| [P7](p07-functions-recursion/) | Functions, recursion and structs |

## How to use

You need a C compiler (`gcc` or `clang`) and a shell. On Windows, use WSL or Git Bash.

```sh
git clone https://github.com/keleeeep/ap3a-course.git
cd ap3a-course
./check.sh p05-array      # check one session
./check.sh                # check all sessions
```

To run one program by hand:

```sh
cc -std=c99 -Wall p05-array/extend/scores1d.c -o scores1d
./scores1d
```

## How the tests work

Each test is a pair of files in `tests/`: `<program>.<n>.in` holds the input, and `<program>.<n>.expect` holds the lines that must appear in the output. `check.sh` compiles the program, runs it with that input in an empty folder, then checks each line. Prompt text such as `Number 1:` may differ; only the result lines are checked.

The answer key is not in this repo.
