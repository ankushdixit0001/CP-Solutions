# Detect Loop in Linked List

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/detect-loop-in-linked-list/1](https://www.geeksforgeeks.org/problems/detect-loop-in-linked-list/1)
- **Topics:** Medium

## Problem Statement

Given a singly linked list, find if the given linked list contains a** loop or not**.** **A loop exists in a linked list if the next pointer of the last node points to any other node in the list (including itself), rather than being null.

**Note: **Internally, pos(1 based index) is used to denote the position of the node that tail's next pointer is connected to. If pos = 0, it means the last node points to null. Note that pos is not passed as a parameter.

**Examples:**

```
Input: pos = 2,

Output: true
Explanation: There exists a loop as last node is connected back to the second node.
```

```
Input: pos = 0,

Output: false
Explanation: There exists no loop in given linked list.
```

```
Input: pos = 1,

Output: true
Explanation: There exists a loop as last node is connected back to the first node.
```
