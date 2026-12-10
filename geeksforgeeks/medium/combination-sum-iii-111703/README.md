# Unique K-Number Sum

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/combination-sum-iii--111703/1](https://www.geeksforgeeks.org/problems/combination-sum-iii--111703/1)
- **Topics:** Medium

## Problem Statement

Given two integers **n** and **k**, the task is to find all valid combinations of **k** numbers that adds up to **n** based on the following conditions:

- **Only** numbers from the range [1, 9] used.
- Each number can only be used **at most** once.
**Note:** You can return the combinations in any order, the driver code will print them in sorted order.

**Examples:**

```
Input: n = 9, k = 3
Output: [[1, 2, 6], [1, 3, 5], [2, 3, 4]]
Explanation: There are three valid combinations of 3 numbers that sum to 9: [1 ,2, 6], [1, 3, 5] and [2, 3, 4].
```

```
Input: n = 3, k = 3
Output: []
Explanation: It is not possible to pick 3 distinct numbers from 1 to 9 that sum to 3, so no valid combinations exist.
```
