# Peak in Array

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/peak-element/1](https://www.geeksforgeeks.org/problems/peak-element/1)
- **Topics:** Medium

## Problem Statement

Given an array **arr[] **where no two adjacent elements are same, find the index of a peak element. An element is considered to be a peak if it is greater than its adjacent elements (if they exist).

If there are multiple peak elements, Return index of any one of them.

**Note:** Consider the element before the first element and the element after the last element to be negative infinity.

**Examples :
**

```
Input: arr = [1, 2, 4, 5, 7, 8, 3]
Output: 5
Explanation: arr[5] = 8 is a peak element because arr[4]  arr[6].
```

```
Input: arr = [10, 20, 15, 2, 23, 90, 80]
Output: 5
Explanation: Element 90 at index 5 is a peak since 23  80.
```
