# Lecture 03 — Language Fundamentals (`printf` & Format Specifiers)

## Task 3.1 — Escape Sequences (`task3_1_escape.c`)

| Escape Sequence | ASCII Value | Purpose & Behavior |
| :--- | :--- | :--- |
| **`\n`** | `10` (LF) | Moves cursor to the beginning of the next line. |
| **`\t`** | `9` (HT) | Advances cursor to the next horizontal tab stop. |
| **`\\`** | `92` | Prints a literal backslash (`\`). |
| **`\"`** | `34` | Prints a literal double quote (`"`) inside a string literal. |
| **`\'`** | `39` | Prints a literal single quote (`'`). |
| **`%%`** | `37` | Prints a literal percent sign (`%`) inside `printf()`. |
| **`\b`** | `8` (BS) | Moves cursor back one position (e.g., `ABC\bD` prints `ABD`). |
| **`\r`** | `13` (CR) | Returns cursor to column 1 of the current line. |

---

## Task 3.2 — Formatted Restaurant Receipt (`task3_2_receipt.c`)
* **Strict Lecture 03 Compliance:** Built using only `printf()` with zero variables, loops, or `scanf()`.
* **Column Alignment:** Uses `%-20s` (left-aligned item names), `%5d` (right-aligned quantities), and `%10.2f` / `%12.2f` (right-aligned currency columns).
* **Computed Totals:** Subtotal = `Rs. 2730.00`, GST (16%) = `Rs. 436.80`, Grand Total = `Rs. 3166.80`.

---

## Task 3.3 — C17 Code Generator (`gen.c`)
* **Double-Escaping Mechanism:** Uses `\"` for quotes, `\\n` to emit literal `\n`, and `%%d` / `%%` to emit format specifiers and modulo operators inside the generated C source code.
* **Verification:** Compiles cleanly under `gcc -std=c17 -Wall -Wextra` with 0 warnings; redirecting `a.exe > generated.c` produces a valid C17 program printing `Sum = 19, Remainder = 3`.

---

## Task 3.4 — Debugging 11 Errors (`buggy_fixed.c`)

| # | Bug Category | Faulty Construct | Fix Applied |
| :--- | :--- | :--- | :--- |
| **1** | Missing Header Brackets | `#include stdio.h` | Changed to `#include <stdio.h>`. |
| **2** | Non-Standard `main` | `void main()` | Changed to `int main(void)` with `return 0;`. |
| **3** | Case Sensitivity | `Printf(...)` | Changed to lowercase `printf(...)`. |
| **4** | Unescaped Backslashes | `"C:\Users\..."` | Escaped backslashes as `"C:\\Users\\..."`. |
| **5** | Unescaped Inner Quotes | `"Quote: "Clean""` | Escaped inner quotes as `\"`. |
| **6** | Specifier Mismatch (`int`) | `printf("%f", 42);` | Changed `%f` to `%d`. |
| **7** | Specifier Mismatch (`double`) | `printf("%d", 3.14);` | Changed `%d` to `%.2f`. |
| **8** | String vs. Char Literal | `printf("%c", "A");` | Changed `"A"` to single-quoted `'A'`. |
| **9** | Unescaped Percent | `printf("%d%", 100);` | Doubled percent sign to `"%d%%"`. |
| **10** | Missing Argument | `printf("Sum: %d\n");` | Added argument `10 + 20`. |
| **11** | Unterminated Comment / `;` | Unclosed `/*` & missing `;` | Closed comment with `*/` and added `;`. |

---

## Task 3.5 — Predicting 15 `printf` Format Specifier Lines (`predict.c`)

| Line | Format Specifier(s) | Exact Printed Output | Explanation |
| :--- | :--- | :--- | :--- |
| **01** | `%d` | `Line 01: [42]` | Default signed decimal output. |
| **02** | `%5d` | `Line 02: [   42]` | Right-aligned in width 5 with 3 leading spaces. |
| **03** | `%-5d` | `Line 03: [42   ]` | Left-aligned in width 5 with 3 trailing spaces. |
| **04** | `%05d` | `Line 04: [00042]` | Zero-padded to width 5. |
| **05** | `%+d` | `Line 05: [+42] [-42]` | Forces explicit `+` sign on positive numbers. |
| **06** | `%.2f` | `Line 06: [3.14]` | Rounds floating-point value to 2 decimal places. |
| **07** | `%8.2f` | `Line 07: [    3.14]` | Width 8, 2 decimals, right-aligned with 4 spaces. |
| **08** | `%-8.2f` | `Line 08: [3.14    ]` | Width 8, 2 decimals, left-aligned with 4 spaces. |
| **09** | `%08.2f` | `Line 09: [00003.14]` | Zero-padded to total width 8. |
| **10** | `%.2e` | `Line 10: [1.23e+03]` | Scientific notation with 2 decimal digits. |
| **11** | `%d %o %x %X` | `Line 11: [255] [377] [ff] [FF]` | Decimal, octal, lowercase hex, uppercase hex. |
| **12** | `%#o %#x %#X` | `Line 12: [0377] [0xff] [0XFF]` | `#` flag prepends `0`, `0x`, and `0X` prefixes. |
| **13** | `%c %d` | `Line 13: [A] [65]` | Character `'A'` and its ASCII decimal code `65`. |
| **14** | `%.4s %8.4s` | `Line 14: [Hamd] [    Hamd]` | Truncates `"Hamdard"` to 4 chars; pads 4 spaces. |
| **15** | `%d %.2f` | `Line 15: [3] [3.50]` | Integer division (`3`) vs. floating-point (`3.50`). |
