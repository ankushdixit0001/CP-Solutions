# Check Redundant Brackets

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/expression-contains-redundant-bracket-or-not/1](https://www.geeksforgeeks.org/problems/expression-contains-redundant-bracket-or-not/1)
- **Topics:** Medium

## Problem Statement

Given a string of balanced expression **s**, check if it contains a redundant parenthesis or not. A set of parenthesis are redundant if the same sub-expression is surrounded by unnecessary or multiple brackets.
**Note:** Expression may contain **+ , - , *,** and** /** operators. Given expression is **valid** and there are **no white** spaces present.

**Examples:**

```
Input: s = "((a+b))"
Output: true
Explanation: ((a+b)) can reduced to (a+b).
```

```
Input: s = "(a+(b)/c)"
Output: true
Explanation: (a+(b)/c) can reduced to (a+b/c) because b is surrounded by () which is redundant.
```

```
Input: s = "(a+b+(c+d))"
Output: false
Explanation:(a+b+(c+d)) doesn't have any redundant or multiple brackets.
```

**Constraints:
**1 ≤ |s| ≤10^(5)
