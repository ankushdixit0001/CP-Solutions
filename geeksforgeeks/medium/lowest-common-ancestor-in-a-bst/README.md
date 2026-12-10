# Lowest Common Ancestor in a BST

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/lowest-common-ancestor-in-a-bst/1](https://www.geeksforgeeks.org/problems/lowest-common-ancestor-in-a-bst/1)
- **Topics:** Medium

## Problem Statement

Given a Binary Search Tree (BST) with unique node values and two nodes **n1** and **n2** (n1 != n2), find their Lowest Common Ancestor (LCA).

The Lowest Common Ancestor (LCA) of two nodes is defined as the deepest node in the tree that has both n1 and n2 as descendants, where a node can be a descendant of itself.

**Examples:**

```
Input: root = [5, 4, 6, 3, N, N, 7, N, N, N, 8], n1->data = 7, n2->data = 8

Output: 7
Explanation: 7 is the lowest node that has both 7 and 8 as descendants.
```

```
Input: root = [20, 8, 22, 4, 12, N, N, N, N, 10, 14], n1->data = 8, n2->data = 14

Output: 8
Explanation: 8 is the lowest node that has both 8 and 14 as descendants.
```

```
Input: root = [2, 1, 3], n1->data = 1, n2->data = 3

Output: 2
Explanation: 2 is the lowest node that has both 1 and 3 as descendants.
```
