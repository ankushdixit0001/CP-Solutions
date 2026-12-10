# Root to Leaf Paths

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/root-to-leaf-paths/1](https://www.geeksforgeeks.org/problems/root-to-leaf-paths/1)
- **Topics:** Medium

## Problem Statement

Given a Binary Tree, you need to find all the possible paths from the root node to all the leaf nodes of the binary tree.

**Note**: The paths should be returned such that paths from the left subtree of any node are listed first, followed by paths from the right subtree.

**Examples:**

```
Input: root = [1, 2, 3, 4, 5, N, N]

Output: [[1, 2, 4], [1, 2, 5], [1, 3]]
Explanation: All the possible paths from root node to leaf nodes are: 1 -> 2 -> 4, 1 -> 2 -> 5 and 1 -> 3
```

```
Input: root = [1, 2, 3]

Output: [[1, 2], [1, 3]]
Explanation: All the possible paths from root node to leaf nodes are: 1 -> 2 and 1 -> 3
```

```
Input: root = [10, 20, 30, 40, 60, N, N]

Output: [[10, 20, 40], [10, 20, 60], [10, 30]]
Explanation: All the possible paths from root node to leaf nodes are: 10 -> 20 -> 40, 10 -> 20 -> 60 and 10 -> 30
```
