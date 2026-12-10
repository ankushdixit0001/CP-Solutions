# First Node of Loop in Linked List

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/find-the-first-node-of-loop-in-linked-list--170645/1](https://www.geeksforgeeks.org/problems/find-the-first-node-of-loop-in-linked-list--170645/1)
- **Topics:** Medium

## Problem Statement

You are given the **head** of a singly linked list. If a **loop** is present in the linked list then **return** the **first** node of the loop else return **-1**.

**Note: **Internally, pos(1 based index) is used to denote the position of the node that tail's next pointer is connected to. If pos = 0, it means the last node points to null, indicating there is no loop. Note that pos is not passed as a parameter.

**Examples:**

```
Input: pos = 2,

Output: 3
Explanation: We can see that there exists a loop in the given linked list and the first node of the loop is 3.
```

```
Input: pos = 0,

Output: -1
Explanation: No loop exists in the above linked list. So the output is -1.
```

**Constraints:**
1 ≤ no. of nodes ≤ 10^(6)
1 ≤ node->data ≤ 10^(6)
