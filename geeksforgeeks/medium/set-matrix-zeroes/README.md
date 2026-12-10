# Set Matrix Zeros

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/set-matrix-zeroes/1](https://www.geeksforgeeks.org/problems/set-matrix-zeroes/1)
- **Topics:** Medium

## Problem Statement

Given a 2D matrix **mat[][]**. Modify the matrix such that if **mat[i][j]** is 0, all the elements in the** **i-th** **row and j-th column are set to 0.

**Examples:**

```
Input: mat[][] = [[1, -1, 1], [-1, 0, 1], [1, -1, 1]]
Output: [[1, 0, 1], [0, 0, 0], [1, 0, 1]]
Explanation: mat[1][1] = 0, so all elements in row 1 and column 1 are updated to zeroes.
```

```
Input: mat[][] = [[0, 1, 2, 0], [1, 2, 6, 2], [1, 3, 1, 8]]
Output: [[0, 0, 0, 0], [0, 2, 6, 0], [0, 3, 1, 0]]
Explanation: mat[0][0] and mat[0][3] are 0s, so all elements in row 0, column 0 and column 3 are updated to zeroes.
```
