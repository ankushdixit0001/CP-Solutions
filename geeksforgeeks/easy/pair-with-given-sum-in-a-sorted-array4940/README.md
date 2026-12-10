# Count Sum Pairs in Sorted

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/pair-with-given-sum-in-a-sorted-array4940/1](https://www.geeksforgeeks.org/problems/pair-with-given-sum-in-a-sorted-array4940/1)
- **Topics:** Easy

## Problem Statement

Given an integer **target** and an array **arr[]**. Find number of pairs in arr[] which sums up to target. It is given that the elements of the arr[] are in sorted order.

**Note:**  Pairs should have elements of distinct indexes.

**Examples :**

```
Input: arr[] = [-1, 1, 5, 5, 7], target = 6
Output: 3
Explanation: There are 3 pairs which sum up to 6 : {1, 5}, {1, 5} and {-1, 7}.
```

```
Input: arr[] = [1, 1, 1, 1], target = 2
Output: 6
Explanation: There are 6 pairs which sum up to 2 : {1, 1}, {1, 1}, {1, 1}, {1, 1}, {1, 1} and {1, 1}.
```

```
Input: arr[] = [-1, 10, 10, 12, 15], target = 125
Output: 0
Explanation: There is no such pair which sums up to 125.
```
