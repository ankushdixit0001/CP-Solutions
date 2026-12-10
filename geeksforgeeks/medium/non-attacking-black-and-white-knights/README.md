# Non-Attacking Black and White Knights

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/non-attacking-black-and-white-knights/1](https://www.geeksforgeeks.org/problems/non-attacking-black-and-white-knights/1)
- **Topics:** Medium

## Problem Statement

Given two integers **n** and **m **representing the dimensions of a chessboard, find the number of ways to place one black knight and one white knight on the chessboard such that they cannot attack each other.

**Note:
**

- The knights have to be placed on different squares.

- A knight can move two squares horizontally and one square vertically (L shaped), or two squares vertically and one square horizontally (L shaped).

- The knights attack each other if one can reach the other in one move.

**Examples:**

```
Input: n = 2, m = 2
Output: 12
Explanation: There are 12 ways we can place a black and a white Knight on this chessboard such that they cannot attack each other.
```

```
Input: n = 2, m = 3
Output: 26
Explanation: There are 26 ways we can place a black and a white Knight on this chessboard such that they cannot attack each other.
```

**Constraints:**
1 ≤ n*m ≤ 45000
