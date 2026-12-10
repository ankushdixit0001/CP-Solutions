# Minimum Window Subsequence

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/minimum-window-subsequence/1](https://www.geeksforgeeks.org/problems/minimum-window-subsequence/1)
- **Topics:** Medium

## Problem Statement

You are given two strings, **s1** and **s2**. Your task is to find the smallest **substring** in **s1** such that **s2** appears as a **subsequence** within that substring.

- The characters of s2 must appear in the same sequence within the substring of s1.
- If there are multiple valid substrings of the same minimum length, return the one that appears first in s1.
- If no such substring exists, return an empty string.
**Note:** Both the strings contain only lowercase english letters.

**Examples:**

```
Input: s1 = "geeksforgeeks", s2 = "eksrg"
Output: "eksforg"
Explanation: "eksforg" satisfies all required conditions. s2 is its subsequence and it is smallest and leftmost among all possible valid substrings of s1.
```

```
Input: s1 = "abcdebdde", s2 = "bde"
Output: "bcde"
Explanation:  "bcde" and "bdde" are two substring of s1 where s2 occurs as subsequence but "bcde" occur first so we return that.
```

```
Input: s1 = "ad", s2 = "b"
Output: ""
Explanation: There is no substring exists.
```
