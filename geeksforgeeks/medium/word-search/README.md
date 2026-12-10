# Word Search

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/word-search/1](https://www.geeksforgeeks.org/problems/word-search/1)
- **Topics:** Medium

## Problem Statement

You are given a matrix **mat[][]** of size **n*m** containing english alphabets and a string word. Check if the word exists** **on the mat[][] or not.

- The word can be constructed by using letters from adjacent cells, either horizontally or vertically.

- The same cell cannot be used more than once.

**Examples :**

```
Input: mat[][] = [['T', 'E', 'E'], ['S', 'G', 'K'], ['T', 'E', 'L']], word = "GEEK"
Output: true
Explanation: Word "GEEK" can be found in the given grid as follows.
```

```
Input: mat[][] = [['T', 'E', 'U'], ['S', 'G', 'K'], ['T', 'E', 'L']], word = "GEEK"
Output: false
Explanation: Word "GEEK" cannot be found in the given grid.
```

```
Input: mat[][] = [['A', 'B', 'A'], ['B', 'A', 'B']], word = "AB"
Output: true
Explanation: There are multiple ways to construct the word "AB".
```

**Constraints:**
1 ≤ n, m ≤ 6
1 ≤ word.size() ≤ 15
mat[] and word contain bot lower case and uppercase English characters
