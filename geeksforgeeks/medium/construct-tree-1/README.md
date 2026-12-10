# Construct Tree from Inorder & Preorder

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/construct-tree-1/1](https://www.geeksforgeeks.org/problems/construct-tree-1/1)
- **Topics:** Medium

## Problem Statement

Given two arrays representing the **inorder** and **preorder** traversals of a binary tree, construct the binary tree and return its **root**.

**Note:** The inorder and preorder traversals contain unique values, and every value present in the preorder traversal is also found in the inorder traversal.

**Examples:**

```
Input: inorder[] = [3, 1, 4, 0, 5, 2], preorder[] = [0, 1, 3, 4, 2, 5]
Output: [0, 1, 2, 3, 4, 5]
Explanation: The tree will look like
```

```
Input: inorder[] = [2, 5, 4, 1, 3], preorder[] = [1, 4, 5, 2, 3]
Output: [1, 4, 3, 5, N, N, N, 2]
Explanation: The tree will look like
```
