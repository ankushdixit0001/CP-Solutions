# Substring with Max Zero-One Diff

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/maximum-difference-of-zeros-and-ones-in-binary-string4111/1](https://www.geeksforgeeks.org/problems/maximum-difference-of-zeros-and-ones-in-binary-string4111/1)
- **Topics:** Medium

## Problem Statement

Given a binary string **s** consisting of 0s and 1s. Find the **maximum difference** of the number of **0s** and the number of **1s** (number of 0s – number of 1s) in a substring of the string.

**Note:** In the case of all 1s, the answer will be -1.

**Examples:**

```
Input : s = "11000010001"
Output : 6
Explanatio: From index 2 to index 9, there are 7 0s and 1 1s, so number of 0s - number of 1s is 6.
```

```
Input: s = "111111"
Output: -1
Explanation: s contains 1s only
```

**Constraints:**
1 ≤ s.size() ≤ 10^(5)
