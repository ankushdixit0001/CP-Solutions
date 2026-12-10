# 23. Merge k Sorted Lists

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/merge-k-sorted-lists/](https://leetcode.com/problems/merge-k-sorted-lists/)
- **Runtime:** 99 ms
- **Memory:** 18.6 MB
- **Topics:** Linked List, Divide and Conquer, Heap (Priority Queue), Merge Sort, Tournament Sort

## Problem Statement

You are given an array of `k` linked-lists `lists`, each linked-list is sorted in ascending order.

*Merge all the linked-lists into one sorted linked-list and return it.*

 

Example 1:

```

Input: lists = [[1,4,5],[1,3,4],[2,6]]
Output: [1,1,2,3,4,4,5,6]
Explanation: The linked-lists are:
[
  1->4->5,
  1->3->4,
  2->6
]
merging them into one sorted linked list:
1->1->2->3->4->4->5->6

```

Example 2:

```

Input: lists = []
Output: []

```

Example 3:

```

Input: lists = [[]]
Output: []

```

 

**Constraints:**

	- `k == lists.length`

	- `0 <= k <= 104`

	- `0 <= lists[i].length <= 500`

	- `-104 <= lists[i][j] <= 104`

	- `lists[i]` is sorted in **ascending order**.

	- The sum of `lists[i].length` will not exceed `104`.
