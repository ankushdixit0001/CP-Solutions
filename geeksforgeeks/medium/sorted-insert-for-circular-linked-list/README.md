# Insert in Sorted Circular Linked List

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/sorted-insert-for-circular-linked-list/1](https://www.geeksforgeeks.org/problems/sorted-insert-for-circular-linked-list/1)
- **Topics:** Medium

## Problem Statement

Given a sorted circular** linked list**, the task is to **insert **a new node in this **circular **linked list so that it remains a **sorted circular linked list**.

**Examples:**

```
Input: head = 1->2->4, data = 2
Output: 1->2->2->4
Explanation: We can add 2 after the second node.
```

```
Input: head = 1->4->7->9, data = 5
Output: 1->4->5->7->9
Explanation: We can add 5 after the second node.
```

**Constraints:**
2 <= number of nodes <= 10^(6)
0 <= node->data <= 10^(6)
0 <= data <= 10^(6)
