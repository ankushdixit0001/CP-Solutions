# Celebrity Problem

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/the-celebrity-problem/1](https://www.geeksforgeeks.org/problems/the-celebrity-problem/1)
- **Topics:** Medium

## Problem Statement

Consider a party being organized by some people. A celebrity is a person who is known to all but does not know anyone at the party.

- A square matrix mat[][] is used to represent people at the party such that if an element of row i and column j is set to 1 it means i^(th) person knows j^(th) person.
- You need to return index of the celebrity in the party.
- If the celebrity does not exist, return -1.
**Note:** Follow 0-based indexing.

**Examples:**

```
Input: mat[][] = [[1, 1, 0], [0, 1, 0], [0, 1, 1]]
Output: 1
Explanation: 0th and 2nd person both know 1st person and 1st person does not know anyone. Therefore, 1 is the celebrity person.
```

```
Input: mat[][] = [[1, 1], [1, 1]]
Output: -1
Explanation: Since both the people at the party know each other. Hence none of them is a celebrity person.
```

```
Input: mat[][] = [[1]]
Output: 0
```
