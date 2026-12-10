# Max Circular Subarray Sum

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/max-circular-subarray-sum-1587115620/1](https://www.geeksforgeeks.org/problems/max-circular-subarray-sum-1587115620/1)
- **Topics:** Hard

## Problem Statement

Given a circular array **arr[]**, find the maximum possible sum of a non-empty contiguous subarray.

In a circular array, a subarray can either be a normal contiguous subarray or wrap around from the end of the array to the beginning.

Return the maximum subarray sum considering both cases.

**Examples:**

```
Input: arr[] = [8, -8, 9, -9, 10, -11, 12]
Output: 22
Explanation: The maximum-sum circular subarray is [12, 8, -8, 9, -9, 10]. It wraps around from the last element to the beginning of the array. Its sum is 12 + 8 - 8 + 9 - 9 + 10 = 22.
```

```
Input: arr[] = [10, -3, -4, 7, 6, 5, -4, -1]
Output: 23
Explanation: Maximum sum of the circular subarray is 23. The subarray is [7, 6, 5, -4, -1, 10].
```

```
Input: arr[] = [5, -2, 3, 4]
Output: 12
Explanation: The circular subarray [3, 4, 5] gives the maximum sum of 12.
```
