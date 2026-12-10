# Graph Adjacency List Traversal

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/print-adjacency-list-1587115620/1](https://www.geeksforgeeks.org/problems/print-adjacency-list-1587115620/1)
- **Topics:** Basic

## Problem Statement

Given an undirected graph with **V **nodes represented by 2d array **edges[][]**, create and return an adjacency list of the graph. 0-based indexing is followed everywhere.

**Example 1:**

```
Input: V = 5, edges = [[0,1], [0,4], [4,1], [4,3], [1,3], [1,2], [3,2]]

Output: [[1, 4], [0, 2, 3, 4], [1, 3], [1, 2, 4], [0, 1, 3]]
Explanation:
Node 0 is connected to 1 and 4.
Node 1 is connected to 0,2,3 and 4.
Node 2 is connected to 1 and 3.
Node 3 is connected to 1,2 and 4.
Node 4 is connected to 0,1 and 3.
```

```
Input: V = 4, edges = [[0,3], [0,2], [2,1]]

Output: [[2,3], [2], [0,1], [0]]
Explanation:
Node 0 is connected to 2 and 3.
Node 1 is only connected to 2.
Node 2 is connected to 0 and 1.
Node 3 is only connected to 0.
```
