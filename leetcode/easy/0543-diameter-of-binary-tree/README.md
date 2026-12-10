# 543. Diameter of Binary Tree

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/diameter-of-binary-tree/](https://leetcode.com/problems/diameter-of-binary-tree/)
- **Runtime:** 263 ms
- **Memory:** 22.8 MB
- **Topics:** Tree, Depth-First Search, Binary Tree, DP on Trees

## Problem Statement

Given the `root` of a binary tree, return *the length of the **diameter** of the tree*.

The **diameter** of a binary tree is the **length** of the longest path between any two nodes in a tree. This path may or may not pass through the `root`.

The **length** of a path between two nodes is represented by the number of edges between them.

 

Example 1:

```

Input: root = [1,2,3,4,5]
Output: 3
Explanation: 3 is the length of the path [4,2,1,3] or [5,2,1,3].

```

Example 2:

```

Input: root = [1,2]
Output: 1

```

 

**Constraints:**

	- The number of nodes in the tree is in the range `[1, 104]`.

	- `-100 <= Node.val <= 100`
