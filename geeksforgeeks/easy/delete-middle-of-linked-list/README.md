# Delete Middle of Linked List

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/delete-middle-of-linked-list/1](https://www.geeksforgeeks.org/problems/delete-middle-of-linked-list/1)
- **Topics:** Easy

## Problem Statement

Given a singly linked list, delete the middle** **of the linked list.

Note:

- If there are even nodes, then there would be two middle nodes, we need to delete the second** **middle element.

- If the input linked list has a single node, then it should return **NULL.**

**Examples:**

```
Input: LinkedList: 1->2->3->4->5
Output: 1->2->4->5
Explanation:
```

```
Input: LinkedList: 2->4->6->7->5->1
Output: 2->4->6->5->1
Explaination:
```

```
Input: LinkedList: 7
Output:
Explanation: There was only one node and it was deleted.
```

**Constraints:**
1 <= number of nodes <= 10^(5)
1 <= node->data <= 10^(9)
