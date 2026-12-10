# Undirected Graph Cycle

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1](https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1)
- **Topics:** Medium

## Problem Statement

Given an undirected graph with **V** vertices numbered from **0** to **V - 1**, represented by an adjacency list **adj[][]**, where adj[u] contains all vertices adjacent to vertex u, find if the graph contains a cycle.

Return true if the graph contains a cycle; otherwise, return false.

**Note:** The graph may consist of multiple connected components.

**Examples:**

```
Input: adj[][] = [[1, 2], [0, 2], [0, 1, 3], [2]]
Output: true
Explanation:

1 -> 2 -> 0 -> 1 is a cycle.
```

```
Input: adj[][] = [[1], [0, 2], [1, 3], [2]]
Output: false
Explanation:

No cycle in the graph.
```
