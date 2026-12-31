# Lecture 02 — Introduction to C (Written Solution)

## Task 2.1 — Standards Detective (`std.c`)

### 1. Compilation Comparison Table (`-pedantic-errors -Wall`)

| Standard | Compiles? | Error Messages | Program Output |
| :--- | :--- | :--- | :--- |
| **`c89`** | **No** | • `C++ style comments are not allowed in ISO C90`<br>• `ISO C90 does not support 'long long'`<br>• `'for' loop initial declarations are only allowed in C99 or C11 mode`<br>• `ISO C90 forbids mixed declarations and code`<br>• `ISO C90 does not support '_Static_assert'`<br>• `'__STDC_VERSION__' undeclared` | *(None — build fails)* |
| **`c99`** | **No** | • `ISO C99 does not support '_Static_assert'` | *(None — build fails)* |
| **`c11`** | **Yes** | *(None — 0 errors, 0 warnings)* | `i = 0`<br>`i = 1`<br>`9000000000 1 201112` |
| **`c17`** | **Yes** | *(None — 0 errors, 0 warnings)* | `i = 0`<br>`i = 1`<br>`9000000000 1 201710` |
| **`c23`** | **Yes** | *(None — 0 errors, 0 warnings)* | `i = 0`<br>`i = 1`<br>`9000000000 1 202311` |

### 2. Feature Introduction Summary
* **Single-line comment (`//`), `long long`, `for (int i = 0; ...)`, and mixed declarations:** Introduced in **C99**.
* **`_Static_assert`:** Introduced in **C11**.
* **`__STDC_VERSION__`:** Introduced in **C95**; prints `199901` (C99), `201112` (C11), `201710` (C17), and `202311` (C23).
* **`bool`:** Added via `<stdbool.h>` in **C99**; became a built-in keyword directly in **C23**.

---

## Task 2.2 — The Missing Header (`nohdr.c`)

| Standard | Command Used | Result | Explanation |
| :--- | :--- | :--- | :--- |
| **`c89`** | `gcc -std=c89 -Wall -Wextra nohdr.c` | Warning (`implicit declaration`) | C89 assumes `int printf()` implicitly. |
| **`c99`** | `gcc -std=c99 -Wall -Wextra nohdr.c` | Error (Build fails) | C99 removed implicit function declarations. |
| **`c17`** | `gcc -std=c17 -Wall -Wextra nohdr.c` | Error (Build fails) | C17 requires explicit prototypes before calling functions. |

* **Preprocessor (`gcc -E`):** Without `<stdio.h>`, output is ~15 lines; with `<stdio.h>`, it expands to 800–1,200+ lines containing `FILE`, `size_t`, `NULL`, `EOF`, and `printf`'s exact prototype.

---

## Task 2.3 — Standard Library Header & Prototype Lookup (`lib.c`)

| Function / Macro | Header | C17 Standard Prototype / Definition | Purpose |
| :--- | :--- | :--- | :--- |
| **`printf`** | `<stdio.h>` | `int printf(const char * restrict format, ...);` | Prints formatted output to `stdout`. |
| **`sqrt`** | `<math.h>` | `double sqrt(double x);` | Square root of `x` (requires `-lm`). |
| **`pow`** | `<math.h>` | `double pow(double x, double y);` | Computes $x^y$ (requires `-lm`). |
| **`fabs`** | `<math.h>` | `double fabs(double x);` | Floating-point absolute value (requires `-lm`). |
| **`atoi`** | `<stdlib.h>` | `int atoi(const char *nptr);` | Converts numeric string to `int`. |
| **`abs`** | `<stdlib.h>` | `int abs(int j);` | Integer absolute value. |
| **`toupper`** | `<ctype.h>` | `int toupper(int c);` | Converts lowercase character to uppercase. |
| **`isdigit`** | `<ctype.h>` | `int isdigit(int c);` | Checks if `c` is a decimal digit (`'0'`–`'9'`). |
| **`time`** | `<time.h>` | `time_t time(time_t *timer);` | Returns current calendar timestamp. |
| **`INT_MAX`** | `<limits.h>` | `#define INT_MAX 2147483647` | Maximum 32-bit signed `int`. |
