# 2683. Neighboring Bitwise XOR

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/neighboring-bitwise-xor/](https://leetcode.com/problems/neighboring-bitwise-xor/)
- **Runtime:** 4 ms
- **Memory:** 263.9 MB
- **Topics:** Array, Bit Manipulation

## Problem Statement

A **0-indexed** array `derived` with length `n` is derived by computing the **bitwise XOR** (&oplus;) of adjacent values in a **binary array** `original` of length `n`.

Specifically, for each index `i` in the range `[0, n - 1]`:

	- If `i = n - 1`, then `derived[i] = original[i] &oplus; original[0]`.

	- Otherwise, `derived[i] = original[i] &oplus; original[i + 1]`.

Given an array `derived`, your task is to determine whether there exists a **valid binary array** `original` that could have formed `derived`.

Return ***true** if such an array exists or **false** otherwise.*

	- A binary array is an array containing only **0's** and **1's**

 

Example 1:

```

Input: derived = [1,1,0]
Output: true
Explanation: A valid original array that gives derived is [0,1,0].
derived[0] = original[0] &oplus; original[1] = 0 &oplus; 1 = 1 
derived[1] = original[1] &oplus; original[2] = 1 &oplus; 0 = 1
derived[2] = original[2] &oplus; original[0] = 0 &oplus; 0 = 0

```

Example 2:

```

Input: derived = [1,1]
Output: true
Explanation: A valid original array that gives derived is [0,1].
derived[0] = original[0] &oplus; original[1] = 1
derived[1] = original[1] &oplus; original[0] = 1

```

Example 3:

```

Input: derived = [1,0]
Output: false
Explanation: There is no valid original array that gives derived.

```

 

**Constraints:**

	- `n == derived.length`

	- `1 <= n <= 105`

	- The values in `derived` are either **0's** or **1's**
