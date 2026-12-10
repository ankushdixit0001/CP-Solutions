# Max Subarray Sum with Size in Range

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/maximum-subarray-sum--110820/1](https://www.geeksforgeeks.org/problems/maximum-subarray-sum--110820/1)
- **Topics:** Hard

## Problem Statement

Given an array **arr[]** of integers and two integers **a **and **b**, find the maximum possible sum** **of a contiguous subarray whose length is at least **a **and at most **b**.

**Note:** It is guaranteed that the maximum subarray sum will fit in a 32-bit signed integer.

**Examples:**

```
Input: arr[] = [4, 5, -1, -2, 6], a = 2, b = 4
Output: 9
Explanation: The subarray [4, 5] has length 2 and sum 9, which is the maximum among all subarrays of length between 2 and 4.
```

```
Input: arr[] = [-1, 3, -1, -2, 5, 3, -5, 2, 2], a = 3, b = 5
Output: 8
Explanation: The subarray [3, -1, -2, 5, 3] has length 5 and sum 8, which is the maximum among all subarrays of length between 3 and 5.
```

**Constraints:
**1 ≤ arr.size() ≤ 10^(5
)-10^(5) ≤ arr[i] ≤ 10^(5
)1 ≤ a ≤ b ≤ arr.size()
