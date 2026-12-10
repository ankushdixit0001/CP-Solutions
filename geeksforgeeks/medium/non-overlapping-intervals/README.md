# Non-Overlapping Intervals

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/non-overlapping-intervals/1](https://www.geeksforgeeks.org/problems/non-overlapping-intervals/1)
- **Topics:** Medium

## Problem Statement

Given a 2D array** intervals[][]**, where intervals[i] = [start_(i), end_(i)] i.e, start_(i) < end_(i).** **Return the** **minimum number of intervals you need to remove to make the rest of the intervals** **non-overlapping.

**Note: **Two intervals are considered non-overlapping if the end time of one interval is less than or equal to the start time of the next interval.

**Examples:**

```
Input: intervals[][] = [[1, 2], [2, 3], [3, 4], [1, 3]]
Output: 1
Explanation: [1, 3] can be removed and the rest of the intervals are non-overlapping.
```

```
Input: intervals[][] = [[1, 3], [1, 3], [1, 3]]
Output: 2
Explanation: You need to remove two [1, 3] to make the rest of the intervals non-overlapping.
```

```
Input: intervals[][] = [[1, 2], [5, 10], [18, 35], [40, 45]]
Output: 0
Explanation: All intervals are already non-overlapping.
```
