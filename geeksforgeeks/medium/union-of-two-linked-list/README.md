# Union of Two Linked Lists

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/union-of-two-linked-list/1](https://www.geeksforgeeks.org/problems/union-of-two-linked-list/1)
- **Topics:** Medium

## Problem Statement

Given two singly linked lists, create a new linked list that contains the union of elements present in both lists. Each element should appear only once in the resulting list (no duplicates allowed).
The order of elements in the resulting list should be:

-  First, include elements from the first list in the order they appear.

-  Then include elements from the second list that were not already included, in their original order.

**Examples:**

```
Input: head1 = [9, 6, 4, 2, 3, 8], head2 = [1, 2, 8, 6, 2]

Output: 9 -> 6 -> 4 -> 3 -> 8 -> 1 -> 2

Explanation: All the distinct numbers from two lists.
```

```
Input: head1 = [1, 5, 1, 2, 2, 5], head2 = [4, 5, 6, 7, 1]

Output: 1 -> 5 -> 2 -> 4 -> 6 -> 7

Explanation: All the distinct numbers from two lists.
```
