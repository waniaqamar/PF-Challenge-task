# Lecture 06 — Functions & Pointers (Written Solution)

## Task 6.1 — Date & Exact Age Function Library
* Decomposes leap-year checks, Julian Day Number conversion (`toJulianDayNumber`), and borrow-based exact age (`ageYMD`) into modular functions using pointer parameters (`*out_years`, `*out_months`, `*out_days`) with zero arrays.

## Task 6.2 — Number Theory Toolkit & Goldbach
* Implements Euclidean `gcd`, overflow-safe `lcm`, $6k \pm 1$ `isPrime`, prime factorization, Euler's totient $\varphi(n) = n\prod_{p\mid n}(1 - 1/p)$ ($\varphi(360) = 96$), and Goldbach partition counting via pointer output (`28 = 5 + 23` and `28 = 11 + 17`).

## Task 6.3 — Newton's Method & Bisection Root Finder

| Method | Convergence Rate | Sample Benchmark Result |
| :--- | :--- | :--- |
| **Newton `mySqrt(612)`** | Quadratic | `24.738633753706` (`9` iterations) |
| **Newton `myCbrt(612)`** | Quadratic | `8.490184749131` (`11` iterations) |
| **Bisection ($x^3 - x - 2$ on $[1, 2]$)** | Linear | `1.521379706805` (`39` iterations) |

## Task 6.4 — Pointer Toolkit
* `sort3` orders 3 integers in place; `normalizeTime` splits seconds into `D:H:M:S`; `floorDivMod` converts C's truncated division into true mathematical floor division (`floorDivMod(-17, 5)` $\rightarrow$ `q = -4, r = 3`); `toPolar` uses `hypot` and `atan2`.
