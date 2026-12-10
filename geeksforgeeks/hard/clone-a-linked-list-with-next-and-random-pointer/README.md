# Clone List with Next and Random

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/clone-a-linked-list-with-next-and-random-pointer/1](https://www.geeksforgeeks.org/problems/clone-a-linked-list-with-next-and-random-pointer/1)
- **Topics:** Hard

## Problem Statement

Given a special linked list with **n** nodes where each node has two pointers a next pointer that points to the next node of the singly linked list, and a random pointer that points to the random node of the linked list.

- Construct a copy of this linked list. The copy should consist of the same number of new nodes, where each new node has the value corresponding to its original node.

- Both the next and random pointer of the new nodes should point to new nodes in the copied list, such that it also represent the same list structure.

- None of the pointers in the new list should point to nodes in the original list and original linked list should remain unchanged.

Return the head of the copied linked list.

Each node of the linked list is represented as a pair of [val, random_index] where:

- val represents node.data.

- random_index** **(1-based index) represents the index of the node that the random pointer of the current node points to, or NULL** **if it does not point to any node.

**Examples:**

```
Input: head = [[1, 3], [3, 3], [5, NULL], [9, 3]]

Output: [[1, 3], [3, 3], [5, NULL], [9, 3]]
Explanation:
Node 1 points to Node 3 as its NEXT and Node 5 as its RANDOM.
Node 3 points to Node 5 as its NEXT and Node 5 as its RANDOM.
Node 5 points to Node 9 as its NEXT and NULL as its RANDOM.
Node 9 points to NULL as its NEXT and Node 5 as its RANDOM.
```

```
Input: head = [[1, 3], [2, 1], [3, 5], [4, 3], [5, 2]]

Output: [[1, 3], [2, 1], [3, 5], [4, 3], [5, 2]]
Explanation:
Node 1 points to Node 2 as its NEXT and Node 3 as its RANDOM.
Node 2 points to Node 3 as its NEXT and Node 1 as its RANDOM.
Node 3 points to Node 4 as its NEXT and Node 5 as its RANDOM.
Node 4 points to Node 5 as its NEXT and Node 3 as its RANDOM.
Node 5 points to NULL as its NEXT and Node 2 as its RANDOM.
```

```
Input: head = [[7, NULL], [7, NULL]]
Output: head = [[7, NULL], [7, NULL]]
Explanation:
Node 7 points to Node 7 as its NEXT and NULL as its RANDOM.
Node 7 points to NULL as its NEXT and NULL as its RANDOM.
```

**Constraints**:
1 ≤ n ≤ 100
0 ≤ node->data ≤ 1000
