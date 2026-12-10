# Search Pattern

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/search-pattern0205/1](https://www.geeksforgeeks.org/problems/search-pattern0205/1)
- **Topics:** Hard

## Problem Statement

Given two strings, a text string **txt** and a pattern string **pat**, both consisting of lowercase English alphabets. Return the starting **indices** (0-based) of all the occurrences of the pattern string pat in the text string txt.

**Note: **Return an empty list in case of no occurrences of pattern.

**Examples:**

```
Input: txt = "geeksforgeeks", pat = "geek"
Output: [0, 8]
Explanation: The string "geek" occurs twice in txt, one starts at index 0 and the other at index 8.
```

```
Input: txt = "abesdu", pat = "edu"
Output: []
Explanation: There's no substring "edu" present in txt.
```

```
Input: txt = "aabaacaadaabaaba", pat = "aaba"
Output: [0, 9, 12]
Explanation:
```
