# First Occurrence in Sorted

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/binary-search-1587115620/1](https://www.geeksforgeeks.org/problems/binary-search-1587115620/1)
- **Topics:** Easy

## Problem Statement

Given a sorted array **arr[]** and an integer **k**, find the position(0-based indexing) at which k is present in the array using binary search. If k doesn't exist in arr[] return **-1**.

**Note:** If multiple occurrences are there, please return the smallest index.

**Examples:**

```
Input: arr[] = [1, 2, 3, 4, 5], k = 4
Output: 3
Explanation: 4 appears at index 3.
```

```
Input: arr[] = [11, 22, 33, 44, 55], k = 445
Output: -1
Explanation: 445 is not present.
```

```
Input: arr[] = [1, 1, 1, 1, 2], k = 1
Output: 0
Explanation: 1 appears at index 0.
```
