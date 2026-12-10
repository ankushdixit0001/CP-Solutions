# 100. Same Tree

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/same-tree/](https://leetcode.com/problems/same-tree/)
- **Runtime:** 0 ms
- **Memory:** 12.2 MB
- **Topics:** Tree, Depth-First Search, Breadth-First Search, Binary Tree

## Problem Statement

Given the roots of two binary trees `p` and `q`, write a function to check if they are the same or not.

Two binary trees are considered the same if they are structurally identical, and the nodes have the same value.

 

Example 1:

```

Input: p = [1,2,3], q = [1,2,3]
Output: true

```

Example 2:

```

Input: p = [1,2], q = [1,null,2]
Output: false

```

Example 3:

```

Input: p = [1,2,1], q = [1,1,2]
Output: false

```

 

**Constraints:**

	- The number of nodes in both trees is in the range `[0, 100]`.

	- `-104 <= Node.val <= 104`
