# Remove All  Duplicates in Linked List

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/remove-all-occurences-of-duplicates-in-a-linked-list/1](https://www.geeksforgeeks.org/problems/remove-all-occurences-of-duplicates-in-a-linked-list/1)
- **Topics:** Medium

## Problem Statement

Given a sorted linked list, remove all nodes that have duplicate values, retaining only nodes whose values appear exactly once. Return the head of the updated linked list.

**Examples:**

```
Input: head = 23 -> 28 -> 28 -> 35 -> 49 -> 49
Output: 23 35
Explanation:

The duplicate numbers are 28 and 49 which are removed from the list.
```

```
Input: head = 11 -> 11 -> 75 -> 75
Output: Empty list
Explanation:

All the nodes in the linked list have duplicates. Hence the resultant list would be empty.
```

**Constraints:**

1 ≤ node->data ≤ 10^(9)

1 ≤ number of nodes ≤ 10^(5)
