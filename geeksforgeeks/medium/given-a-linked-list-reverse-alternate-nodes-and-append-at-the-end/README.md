# Reverse Alternate in Link List

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/given-a-linked-list-reverse-alternate-nodes-and-append-at-the-end/1](https://www.geeksforgeeks.org/problems/given-a-linked-list-reverse-alternate-nodes-and-append-at-the-end/1)
- **Topics:** Medium

## Problem Statement

Given a** **singly linked list, perform the following operations:

- Extract all alternate nodes starting from the second node.

- Reverse the extracted list

- Append the reversed list at the end of the remaining list.

Return head of the final modified list.

**Note**: Try to solve the problem without using any extra memory.

**Examples:**

```
Input:

Output:

Explanation: Alternate nodes starting from the second node are: 14 -> 18. Reversing them: 18 -> 14. Appending to the remaining list: 12 -> 16 -> 20 -> 18 -> 14
```

```
Input:

Output:

Explanation: Alternate nodes starting from the second node are: 4 -> 1 -> 5 -> 4. Reversing them: 4 -> 5 -> 1 -> 4. Appending to the remaining list: 10 -> 9 -> 3 -> 9 -> 4 -> 5 -> 1 -> 4
```

**Constraints:**
1 ≤ size of linked list ≤ 10^(6)
0 ≤ Node_value ≤ 10^(9)
