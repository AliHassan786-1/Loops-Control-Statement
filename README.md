# C Loops & Reverse Table (`index_5.c`)

A C practice program that reads an integer `n` and prints its multiplication table in reverse order (`10` down to `1`), alongside commented-out practice exercises for loops, `break`, `continue`, and factorials.

## Project Structure

- `index_5.c` — Source file containing the active reverse-table loop and commented loop exercises.

## Topics Covered

- **Active code:** Reverse multiplication table using a `for` loop (`i = 10` down to `1`)
- **Commented practice snippets:**
  - Counting up/down and range printing with `for`, `while`, and `do-while` loops
  - Sum of `0..n` and simultaneous forward/reverse iteration
  - Early exit with `break` (stop on odd number / divisible by `7`)
  - Skipping iterations with `continue` in `for`, `while`, and `do-while` loops
  - Factorial calculation using a `for` loop

## Prerequisites

- A C compiler (such as `gcc` / MinGW-w64)

## Build & Run

### Linux / macOS

```bash
gcc -Wall -Wextra -o index_5 index_5.c
./index_5
```

### Windows (MinGW / GCC)

```powershell
gcc -Wall -Wextra -o index_5.exe index_5.c
.\index_5.exe
```

## Example Usage

```text
Enter A Number: 5
50
45
40
35
30
25
20
15
10
5
```

## GitHub Note

Keep compiled `.exe` binaries out of the repository by adding a `.gitignore` file:

```gitignore
*.exe
*.o
*.out
```
