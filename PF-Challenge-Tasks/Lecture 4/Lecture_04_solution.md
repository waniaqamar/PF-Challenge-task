# Lecture 04 — Data Types, Operators & Precision (Written Report)

## Task 4.1 — $10^{18}$ Seconds & PKR Note Breakdown
* **Why 64-bit Integers Are Required:** `int` and `long` are 32-bit on Windows (`INT_MAX = 2,147,483,647`), which overflows at $10^{18}$. Using `unsigned long long` (`ULLONG_MAX` $\approx 1.84 \times 10^{19}$) computes $10^{18}\text{ s} = \mathbf{31,709,791,983\text{ years}, 279\text{ days}, 1\text{ hour}, 46\text{ minutes}, 40\text{ seconds}}$ without loops or conditionals.
* **PKR Note Breakdown:** Uses sequential `/` and `%` across `5000, 1000, 500, 100, 50, 20, 10, 5, 2, 1` with zero `if` statements.

## Task 4.2 — 5-Digit Reversal, Rotation & Modulo-9 Proof
* Since $10^k \equiv 1 \pmod{9}$ for all $k \ge 0$, any 5-digit number $N = 10^4d_1 + 10^3d_2 + 10^2d_3 + 10d_4 + d_5$ satisfies $N \equiv d_1 + d_2 + d_3 + d_4 + d_5 \pmod{9}$.
* Reversing or rotating digits preserves the digit sum, so $N \bmod 9$, $\text{Reversed} \bmod 9$, and all cyclic rotations share the **exact same remainder modulo 9**.

## Task 4.3 — Unsigned Wrap-Around & Floating-Point Precision
* **Unsigned Wrap:** `UINT_MAX + 1U` wraps modulo $2^{32}$ to `0`; `0U - 1U` wraps to `4294967295`.
* **Signed Overflow:** Signed `INT_MAX + 1` is Undefined Behavior in C17; casting via `unsigned int` wraps two's complement cleanly to `INT_MIN` (`-2147483648`).
* **Float vs. Double:** `float` has 24-bit mantissa precision (`FLT_DIG = 6`), so `16777216.0f + 1.0f == 16777216.0f`; `double` provides 53-bit precision (`DBL_DIG = 15`).
