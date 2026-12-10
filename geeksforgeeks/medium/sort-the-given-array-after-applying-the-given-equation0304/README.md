# Sort According to Quadratic Equation

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/sort-the-given-array-after-applying-the-given-equation0304/1](https://www.geeksforgeeks.org/problems/sort-the-given-array-after-applying-the-given-equation0304/1)
- **Topics:** Medium

## Problem Statement

Given an integer array **arr[] **sorted in ascending order, along with three integers: **A, B, and C**. The task is to transform each element **x** in the array using the quadratic function **A*(x^(2)) + B*x + C**. After applying this transformation to every element, return the modified array in sorted order.

**Examples:**

```
Input: arr[] = [-4, -2, 0, 2, 4], A = 1, B = 3, C = 5
Output: [3, 5, 9, 15, 33]
Explanation: After applying f(x) = 1*(x2)+ 3*x + 5 to each x, we get [9, 3, 5, 15, 33]. After sorting this array, the array becomes [3, 5, 9, 15, 33].
```

```
Input: arr[] = [-3, -1, 2, 4], A = -1, B = 0, C = 0
Output: [-16, -9, -4, -1]
Explanation: After applying f(x) = -1*(x2) + 0*x + 0 to each x, we get [ -9, -1, -4, -16 ]. After sorting this array, the array becomes  [-16, -9, -4, -1].
```
