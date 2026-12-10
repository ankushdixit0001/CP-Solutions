# Sum of Nodes in BST Range

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/range-sum-of-bst/1](https://www.geeksforgeeks.org/problems/range-sum-of-bst/1)
- **Topics:** Medium

## Problem Statement

Given the **root **of a Binary Search Tree and two integers **l **and **r**, the task is to find the sum of all nodes that lie between l and r, including both l and r.

**Examples**

```
Input: root = [22, 12, 30, 8, 20], l = 10, r = 22

Output: 54
Explanation: The nodes in the given Tree that lies in the range [10, 22] are [12, 20, 22]. Therefore, the sum of nodes is 12 + 20 + 22 = 54.
```

```
Input: root = [8, 5, 11, 3, 6, N, 20], l = 11, r = 15

Output: 11
Explanation: The nodes in the given Tree that lies in the range [11, 15] is [11]. Therefore, the sum of node is 11.
```

**Constraints:**
0 ≤ number of nodes ≤ 10^(4)^(
)0 ≤ node->data ≤ 10^(4)^(
)0 ≤ l ≤ r ≤ 10^(4)
