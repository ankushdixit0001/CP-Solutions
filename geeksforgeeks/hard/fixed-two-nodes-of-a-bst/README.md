# Fixing Two Nodes of BST

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/fixed-two-nodes-of-a-bst/1](https://www.geeksforgeeks.org/problems/fixed-two-nodes-of-a-bst/1)
- **Topics:** Hard

## Problem Statement

Given the **root** of a Binary Search Tree (BST), where exactly two nodes have been swapped by mistake, restore the BST by swapping the values of the misplaced nodes. Return the root of the corrected BST.

**Note:** It is guaranteed that exactly two nodes have been swapped, and restoring their values will make the tree a valid BST. The structure of the tree must remain unchanged.

**Examples :**

```
Input: root = [10, 5, 8, 2, 20]

Output: [10, 5, 20, 2, 8]

Explanation: The nodes 20 and 8 were swapped.
```

```
Input: root = [5, 10, 20, 2, 8]

Output: [10, 5, 20, 2, 8]

Explanation: The nodes 10 and 5 were swapped.
```

**Constraints:**
2 ≤ Number of nodes ≤ 10^(5
)1 ≤ root[i] ≤ 10^(7)
