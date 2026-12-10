# Minimum Cost to cut a board into squares

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/minimum-cost-to-cut-a-board-into-squares/1](https://www.geeksforgeeks.org/problems/minimum-cost-to-cut-a-board-into-squares/1)
- **Topics:** Medium

## Problem Statement

Given a board of dimensions **n × m** that needs to be divided into 1 × 1 squares. The cost of making cuts is given in two arrays:

- **x[] **represents costs of making different vertical cuts from 1 to m-1.

- **y[] **represents costs of making different horizontal cuts from 1 to n-1.

- The cost of a vertical cut is multiplied by the current number of horizontal segments.

- The cost of a horizontal cut is multiplied by the current number of vertical segments.

Find the minimum total cost required to divide the entire board into 1 × 1 squares.

**Examples:
**

```
Input: n = 3, m = 3, x[] = [2, 1], y[] = [4, 3]
Output: 16
Explanation:

So, the total cost = 4 + 3 + 6 + 3  = 16.
```

```
Input: n = 2, m = 3, x[] = [2, 1], y[] = [3]
Output: 9
Explanation:

So, the total cost = 3 + 3 + 3 = 9.
```
