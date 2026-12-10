# Insert Interval

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/insert-interval-1666733333/1](https://www.geeksforgeeks.org/problems/insert-interval-1666733333/1)
- **Topics:** Medium

## Problem Statement

Geek has an array of non-overlapping intervals **intervals[][]** where **intervals[i]** = **[start_(i ), end_(i)]** represent the start and the end of the **i^(th)** event and intervals is sorted in **ascending** order by **start_(i )**. He wants to add a new interval **newInterval[] **=** [newStart, newEnd]** where newStart and newEnd represent the start and end of this interval.
Help Geek to **insert **newInterval into intervals such that intervals is still sorted in ascending order by **start_(i)** and intervals still does not have any overlapping intervals (merge overlapping intervals if necessary).

**Examples:**

```
Input: intervals[][] = [[1, 3], [4, 5], [6, 7], [8, 10]], newInterval[] = [5, 6]
Output: [[1, 3], [4, 7], [8, 10]]
Explanation: The newInterval [5, 6] overlaps with [4, 5] and [6, 7]. So, they are merged into one interval [4, 7].
```

```
Input: intervals[][] = [[1, 2], [3, 5], [6, 7], [8, 10], [12, 16]], newInterval[] = [4, 9]
Output: [[1, 2], [3, 10], [12, 16]]
Explanation: The new interval [4, 9] overlaps with [3, 5], [6, 7] and [8, 10]. So, they are merged into one interval [3, 10].
```
