# Lecture 05 — Control Flow & Loops (Written Solution)

## Task 5.1 — Perpetual Calendar (Zeller's Congruence)
* Shifts January and February to months `13` and `14` of `year - 1` and maps Zeller's index via `(h + 6) % 7` onto a Sunday-first grid using `switch` inside `main()` (no arrays or helper functions).

## Task 5.2 — Collatz Sequence Hunter ($1 \le n \le 1,000,000$)

| Metric | Starting Number ($n$) | Result |
| :--- | :--- | :--- |
| **Longest Stopping Time** | `837,799` | `524` steps to reach `1` |
| **Highest Trajectory Peak** | `704,511` | `56,991,483,520` (requires 64-bit `unsigned long long`) |

## Task 5.3 — Integer $\leftrightarrow$ Roman Numeral Converter
* **Integer $\rightarrow$ Roman:** Greedy subtractive ladder (`1000, 900, 500, ..., 1`).
* **Roman $\rightarrow$ Integer:** Reads characters via `getchar()` and applies `total += val - 2 * prev_val` whenever a smaller numeral precedes a larger one (e.g., `MCMXCIV` $\rightarrow$ `1994`).

## Task 5.4 — Pascal's Triangle & Sierpiński Fractal
* Computes binomial coefficients row-by-row via $\binom{n}{k+1} = \binom{n}{k}\frac{n-k}{k+1}$ without arrays, printing `*` for odd entries and spaces for even entries to form the Sierpiński triangle.

## Task 5.5 — Menu-Driven ATM Simulator
* Enforces a 3-attempt PIN lock (`while`), persistent menu (`do...while`), multiples-of-500 validation, daily withdrawal limit (`Rs. 25,000`), and cassette note inventory caps (`5000`, `1000`, `500`).
