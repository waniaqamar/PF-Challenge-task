# Lecture 08 — 1D Arrays & `const` Correctness (Written Solution)

## Task 8.1 — Big-Integer Factorials up to $1000!$
* Stores decimal digits in reverse order (`digits[0]` = units place) to compute $1000!$ (**`2,568` digits**, **`249` trailing zeros**, digit sum = **`10,539`**) without overflowing built-in integer types.

## Task 8.2 — Array Rotation, Deduplication, Merging & Binary Search

| Operation | Function | Time Complexity | Extra Space | Key Mechanism |
| :--- | :--- | :--- | :--- | :--- |
| **Left Rotation** | `rotateLeft(arr, n, k)` | $O(n)$ | $O(1)$ | Three-reversal algorithm $(A^R B^R)^R = BA$. |
| **Deduplication** | `deduplicateSorted(arr, n)` | $O(n)$ | $O(1)$ | Two-pointer in-place overwrite on sorted array. |
| **Sorted Merge** | `mergeSorted(a, na, b, nb, out)` | $O(n_a + n_b)$ | $O(n_a + n_b)$ | Two-pointer linear merge preserving sorted order. |
| **Binary Search** | `binarySearch(arr, n, target, *c)` | $O(\log_2 n)$ | $O(1)$ | Overflow-safe midpoint `low + (high - low) / 2` with `const` array parameter. |
