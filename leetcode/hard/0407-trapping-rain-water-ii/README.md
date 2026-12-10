# 407. Trapping Rain Water II

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/trapping-rain-water-ii/](https://leetcode.com/problems/trapping-rain-water-ii/)
- **Runtime:** 101 ms
- **Memory:** 30 MB
- **Topics:** Array, Breadth-First Search, Heap (Priority Queue), Matrix

## Problem Statement

Given an `m x n` integer matrix `heightMap` representing the height of each unit cell in a 2D elevation map, return *the volume of water it can trap after raining*.

 

Example 1:

```

Input: heightMap = [[1,4,3,1,3,2],[3,2,1,3,2,4],[2,3,3,2,3,1]]
Output: 4
Explanation: After the rain, water is trapped between the blocks.
We have two small ponds 1 and 3 units trapped.
The total volume of water trapped is 4.

```

Example 2:

```

Input: heightMap = [[3,3,3,3,3],[3,2,2,2,3],[3,2,1,2,3],[3,2,2,2,3],[3,3,3,3,3]]
Output: 10

```

 

**Constraints:**

	- `m == heightMap.length`

	- `n == heightMap[i].length`

	- `1 <= m, n <= 200`

	- `0 <= heightMap[i][j] <= 2 * 104`
