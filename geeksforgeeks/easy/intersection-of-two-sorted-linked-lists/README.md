# Intersection Sorted Linked Lists

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/intersection-of-two-sorted-linked-lists/1](https://www.geeksforgeeks.org/problems/intersection-of-two-sorted-linked-lists/1)
- **Topics:** Easy

## Problem Statement

Given two singly linked lists **head1** and** head2**, where both lists are sorted in increasing order, find their intersection and create a new linked list containing all the common elements.

- If an element occurs multiple times in both lists, it should appear in the intersection as many times as it occurs in both lists.

- The original linked lists should not be modified.

**Examples:**

```
Input: head1 = 1 -> 2 -> 3 -> 4 -> 6, head2 = 2 -> 4 -> 6 -> 8
Output: 2 -> 4-> 6
Explanation: For the given two linked list, 2, 4 and 6 are the elements in the intersection.
```

```
Input: head1 = 1 -> 2 -> 2 -> 3 -> 4, head2 = 2 -> 2 -> 2 -> 4 -> 5
Output: 2 -> 2 -> 2 -> 3 -> 4
Explanation: For the given two linked list, 2, 2 and 4 are the elements in the intersection.
```
