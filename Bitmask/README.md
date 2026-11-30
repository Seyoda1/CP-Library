# Bitmask

Bit manipulation uses binary bits and bitwise operators to represent and manipulate values. It is useful for compact state representation, checking conditions, and working with subsets when the number of elements is small.

## Topics

- **Bitwise Operators:** `&`, `|`, `^`, `~`
- **Shifts:** `<<` and `>>` for shifting bits; `1LL << k` creates a mask for bit `k`.
- **Bit Operations:** Check, set, clear, or toggle a specific bit.
- **Parity:** `n & 1` checks whether a number is odd.
- **Power of Two:** A positive number is a power of two if `n & (n - 1)` is zero.
- **Set Bits:** Count set bits or locate the most/least significant set bit.
- **XOR:** Useful identities and the repeating pattern for XOR from `0` to `n`.
- **Prefix XOR:** Answer inclusive range XOR queries in O(1) after preprocessing.
- **Bitmask Subsets:** Represent and iterate over all subsets using masks, typically when `n` is small.

## Notes

- Bit positions are **0-indexed**.
- Use `1LL << k` when building masks for `long long` values.
- The subset iteration takes O(2^n * n), so it is only practical for small `n`.
- The code reference in `Bit.cpp` contains reusable functions for these techniques.
