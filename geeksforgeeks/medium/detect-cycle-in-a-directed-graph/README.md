# Directed Graph Cycle

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1](https://www.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1)
- **Topics:** Medium

## Problem Statement

Given a directed graph with **V** vertices, numbered from 0 to V - 1, represented by an adjacency list **adj[][]**, where adj[u] contains all vertices reachable from vertex u through a directed edge, check whether the graph contains a cycle.

Return true if cycle exists, otherwise; return false.

**Note: **The graph may have multiple connected components. Self-loops are allowed, but repeated edges are not allowed.

**Examples:**

```
Input: adj[][] = [[1], [2], [0, 3], []]

Output: true
Explanation: The diagram clearly shows a cycle 0 -> 1 -> 2 -> 0.
```

```
Input: adj[][] = [[1, 2], [2], [3], []]

Output: false
Explanation: The graph does not contain any cycle.
```
