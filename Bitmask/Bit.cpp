#include <bits/stdc++.h>
using namespace std;

// Convert a non-negative number to the given base (2 <= base <= 36)
vector<int> convertToBase(long long n, int base) {
    if (n == 0) return {0};

    vector<int> digits;
    while (n > 0) {
        digits.push_back(n % base);
        n /= base;
    }

    reverse(digits.begin(), digits.end());
    return digits;
}

// Sum of digits of n in the given base (2 <= base <= 36)
long long sumDigBase(long long n, int base) {
    long long sum = 0;
    while (n > 0) {
        sum += n % base;
        n /= base;
    }
    return sum;
}

// Check if n is odd or even
void checkParity(long long n) {
    cout << ((n & 1) ? "odd" : "even");
}

// Check whether a number is odd
bool isOdd(long long n) {
    return (n & 1LL);
}

// Check whether a number is even
bool isEven(long long n) {
    return !(n & 1LL);
}

// Check if the k-th bit (0-indexed) is set
bool checkBit(long long n, int k) {
    return (n & (1LL << k)) != 0;
}

// Set the k-th bit to 1
long long setBit(long long n, int k) {
    return n | (1LL << k);
}

// Clear the k-th bit to 0
long long resetBit(long long n, int k) {
    return n & ~(1LL << k);
}

// Toggle the k-th bit: 0 -> 1, 1 -> 0
long long toggleBit(long long n, int k) {
    return n ^ (1LL << k);
}

// Count the number of set bits (1s)
int countOnes(long long n) {
    return __builtin_popcountll(n);
}

// Check if a positive number is a power of two
bool isPowerOfTwo(long long n) {
    return n > 0 && (n & (n - 1)) == 0;
}

// Get the index of the most significant set bit (0-indexed), or -1 if n == 0
int msbIndex(long long n) {
    if (n == 0) return -1;
    return 63 - __builtin_clzll(n);
}

// Get the index of the least significant set bit (0-indexed), or -1 if n == 0
int lsbIndex(long long n) {
    if (n == 0) return -1;
    return __builtin_ctzll(n);
}

// Isolate the least significant set bit
long long lowestSetBit(long long n) {
    return n & -n;
}

// XOR of all numbers from 0 to n
long long xorFromZeroToN(long long n) {
    if (n % 4 == 0) return n;
    if (n % 4 == 1) return 1;
    if (n % 4 == 2) return n + 1;
    return 0;
}

// Build a prefix XOR array: pref[i + 1] = a[0] ^ ... ^ a[i]
vector<long long> buildXorPrefix(const vector<long long>& a) {
    vector<long long> pref(a.size() + 1, 0);
    for (int i = 0; i < (int)a.size(); ++i)
        pref[i + 1] = pref[i] ^ a[i];
    return pref;
}

// XOR of the inclusive subarray [L, R] using a prefix XOR array
long long rangeXor(const vector<long long>& pref, int L, int R) {
    return pref[R + 1] ^ pref[L];
}

// Iterate over all subsets represented by bitmasks (n should be small)
void iterateSubsets(int n) {
    for (int mask = 0; mask < (1LL << n); ++mask) {
        for (int i = 0; i < n; ++i) {
            if (mask & (1LL << i)) {
                // i is included in the current subset
            }
        }
    }
}
