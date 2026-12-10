# Overlapping Intervals

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/overlapping-intervals--170633/1](https://www.geeksforgeeks.org/problems/overlapping-intervals--170633/1)
- **Topics:** Medium

## Problem Statement

Given an array of intervals **arr[][]**, where **arr[i]** = **[start_(i), end_(i)] **i.e., start_(i) ≤ end_(i), represents the start and end points of the ith interval, merge all overlapping intervals and return the resulting array of non-overlapping intervals.
**Note: **Two intervals [a, b] and [c, d] such that a ≤ c, are considered overlapping if  c ≤ b.

**Examples:**

```
Input: arr[][] = [[1, 3], [2, 4], [6, 8], [9, 10]]
Output: [[1, 4], [6, 8], [9, 10]]
Explanation: In the given intervals we have only two overlapping intervals here, [1, 3] and [2, 4] which on merging will become [1, 4]. Therefore we will return [[1, 4], [6, 8], [9, 10]].
```

```
Input: arr[][] = [[6, 8], [1, 9], [2, 4], [4, 7]]
Output: [[1, 9]]
Explanation: In the given intervals all the intervals overlap with the interval [1, 9]. Therefore we will return [1, 9].
```
