# DSA Lab 1

A clean, single-project version of the Task 7 and Task 8 solutions.

Task 7 finds every index of a key inside an array, and Task 8 finds the first occurrence of a pattern inside a string. The code is split into reusable functions, a simple interactive driver, and a dedicated test file.

## Highlights

- Shared function declarations in one header file.
- Reusable implementations in one source file.
- A menu-driven `main.cpp` for interactive use.
- A focused `test.cpp` with one test function per task.

## Project Structure

```text
DSA-Lab1-AbdulManan/
├── functions.h      // Function declarations
├── functions.cpp    // Function implementations
├── main.cpp         // Interactive driver for Task 7 and Task 8
└── test.cpp         // Unit tests for both tasks
```

## Build

Use a C++17 compiler such as `g++`:

```bash
g++ -std=c++17 main.cpp functions.cpp -o main.exe
g++ -std=c++17 test.cpp functions.cpp -o test.exe
```

## Run

Launch the interactive program:

```bash
.\main.exe
```

Run the tests:

```bash
.\test.exe
```

## Tests

The test program contains two dedicated checks:

- `testTask7()` verifies all matching indices are returned for an array key.
- `testTask8()` verifies pattern matching for both success and failure cases.

If everything passes, the program prints:

```text
All tests passed!
```

## Notes

- The project is intentionally kept simple and dependency-free.
- `functions.cpp` contains the logic shared by both the driver and the tests.
- The folder is now organized as one consistent lab project instead of separate standalone tasks.
