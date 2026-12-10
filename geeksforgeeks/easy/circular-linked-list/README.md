# Check if  Linked List is Circular

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/circular-linked-list/1](https://www.geeksforgeeks.org/problems/circular-linked-list/1)
- **Topics:** Easy

## Problem Statement

Given the **head** of a singly linked list, returns **true **if the linked list is circular & **false **if it is not circular. A linked list is called circular if it is not NULL terminated and all nodes are connected in the form of a cycle.

**Note:** Linked list should not contain any inner loop and a empty linked list is always a circular linked list.

**Examples:**

```
Input: head = [2, 4, 6, 7, 5]

Output: true
Explanation: As shown in figure the first and last node is connected, i.e. 5 --> 2
```

```
Input: head = [2, 4, 6, 7, 5, 1]

Output: false
Explanation: As shown in figure this is not a circular linked list.
```
