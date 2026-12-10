# Subarrays With At Most K Distinct

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/subarrays-with-at-most-k-distinct-integers/1](https://www.geeksforgeeks.org/problems/subarrays-with-at-most-k-distinct-integers/1)
- **Topics:** Medium

## Problem Statement

You are given an array **arr[]** of positive integers and an integer **k**, find the number of subarrays in **arr[] **where the count** **of distinct integers is at most **k.**

**Examples:**

```
Input: arr[] = [1, 2, 2, 3], k = 2Output: 9Explanation: Subarrays with at most 2 distinct elements are: [1], [2], [2], [3], [1, 2], [2, 2], [2, 3], [1, 2, 2] and [2, 2, 3].
```

```
Input: arr[] = [1, 1, 1], k = 1Output: 6
Explanation: Subarrays with at most 1 distinct element are: [1], [1], [1], [1, 1], [1, 1] and [1, 1, 1].
```

```
Input: arr[] = [1, 2, 1, 1, 3, 3, 4, 2, 1], k = 2Output: 24
Explanation: There are 24 subarrays with at most 2 distinct elements.
```
