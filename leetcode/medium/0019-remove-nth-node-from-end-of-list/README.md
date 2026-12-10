# 19. Remove Nth Node From End of List

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/remove-nth-node-from-end-of-list/](https://leetcode.com/problems/remove-nth-node-from-end-of-list/)
- **Runtime:** 8 ms
- **Memory:** 14.7 MB
- **Topics:** Linked List, Two Pointers

## Problem Statement

Given the `head` of a linked list, remove the `nth` node from the end of the list and return its head.

 

Example 1:

```

Input: head = [1,2,3,4,5], n = 2
Output: [1,2,3,5]

```

Example 2:

```

Input: head = [1], n = 1
Output: []

```

Example 3:

```

Input: head = [1,2], n = 1
Output: [1]

```

 

**Constraints:**

	- The number of nodes in the list is `sz`.

	- `1 <= sz <= 30`

	- `0 <= Node.val <= 100`

	- `1 <= n <= sz`

 

**Follow up:** Could you do this in one pass?
