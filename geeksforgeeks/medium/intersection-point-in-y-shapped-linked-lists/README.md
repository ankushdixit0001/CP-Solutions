# Intersection in Y Shaped Lists

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/intersection-point-in-y-shapped-linked-lists/1](https://www.geeksforgeeks.org/problems/intersection-point-in-y-shapped-linked-lists/1)
- **Topics:** Medium

## Problem Statement

Given the heads of two non-empty singly linked lists, **head1** and **head2**, return the node where the two linked lists intersect. If the two lists do not intersect, return null.

**Note:** The custom input contains a non-empty singly linked list common. Initially, head1 and head2 do not share any node. The last node of each list is then connected to the head of common, creating an intersection at the first node of common. If common is empty, the two lists do not intersect at all.

**Examples:**

```
Input: head1 = 10 -> 15 -> 30, head2 = 3 -> 6 -> 9 -> 15 -> 30
Output: 15
Explanation: From the image, it is clear that the common part is 15 -> 30, and its starting node is 15.
```

```
Input: head1 = 4 -> 1 -> 8 -> 5, head2 = 5 -> 6 -> 1 -> 8 -> 5
Output: 1
Explanation: From the image, it is clear that the common part is 1 -> 8 -> 5, and its starting node is 1.
```
