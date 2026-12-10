# Longest Subarray With Limited Pairwise Difference

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/longest-bounded-difference-subarray/1](https://www.geeksforgeeks.org/problems/longest-bounded-difference-subarray/1)
- **Topics:** Medium

## Problem Statement

Given an array of positive integers **arr[] **and a non-negative integer **x**, find the longest sub-array where the absolute difference between any two elements is not greater than x.

If multiple such subarrays exist, return the one that starts at the smallest index.

**Examples:**

```
Input: arr[] = [8, 4, 5, 6, 7], x = 3
Output: [4, 5, 6, 7]
Explanation: The sub-array [4, 5, 6, 7] has no pair with diff is greater than 3.
```

```
Input: arr[] = [1, 10, 12, 13, 14], x = 2
Output: [12, 13, 14]
Explanation: The sub-array [12, 13, 14] has no pair with diff greater than 2.
```
