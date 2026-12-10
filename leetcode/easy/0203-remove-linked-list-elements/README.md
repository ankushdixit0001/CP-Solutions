# 203. Remove Linked List Elements

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/remove-linked-list-elements/](https://leetcode.com/problems/remove-linked-list-elements/)
- **Runtime:** 3 ms
- **Memory:** 20.3 MB
- **Topics:** Linked List, Recursion

## Problem Statement

Given the `head` of a linked list and an integer `val`, remove all the nodes of the linked list that has `Node.val == val`, and return *the new head*.

 

Example 1:

```

Input: head = [1,2,6,3,4,5,6], val = 6
Output: [1,2,3,4,5]

```

Example 2:

```

Input: head = [], val = 1
Output: []

```

Example 3:

```

Input: head = [7,7,7,7], val = 7
Output: []

```

 

**Constraints:**

	- The number of nodes in the list is in the range `[0, 104]`.

	- `1 <= Node.val <= 50`

	- `0 <= val <= 50`
