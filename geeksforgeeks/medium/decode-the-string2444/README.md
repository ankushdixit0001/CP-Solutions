# Decode the String

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/decode-the-string2444/1](https://www.geeksforgeeks.org/problems/decode-the-string2444/1)
- **Topics:** Medium

## Problem Statement

Given an encoded string **s**, decode it by expanding the pattern k[substring], where the substring inside brackets is written k times. k is guaranteed to be a positive integer, and encodedString contains only lowercase english alphabets. Return the final decoded string.

**Note: **The test cases are generated so that the length of the output string will never exceed 10^(5).

**Examples:**

```
Input: s = "3[b2[ca]]"
Output: "bcacabcacabcaca"
Explanation: Inner substring "2[ca]" breakdown into "caca". Now, new string becomes "3[bcaca]", similarly "3[bcaca]" becomes "bcacabcacabcaca" which is final result.
```

```
Input: s = "3[ab]"
Output: "ababab"
Explanation: The substring "ab" is repeated 3 times giving "ababab".
```
