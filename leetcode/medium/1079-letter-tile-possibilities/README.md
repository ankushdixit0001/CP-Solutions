# 1079. Letter Tile Possibilities

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/letter-tile-possibilities/](https://leetcode.com/problems/letter-tile-possibilities/)
- **Runtime:** 63 ms
- **Memory:** 9.4 MB
- **Topics:** Hash Table, String, Backtracking, Counting

## Problem Statement

You have `n`  `tiles`, where each tile has one letter `tiles[i]` printed on it.

Return *the number of possible non-empty sequences of letters* you can make using the letters printed on those `tiles`.

 

Example 1:

```

Input: tiles = "AAB"
Output: 8
Explanation: The possible sequences are "A", "B", "AA", "AB", "BA", "AAB", "ABA", "BAA".

```

Example 2:

```

Input: tiles = "AAABBC"
Output: 188

```

Example 3:

```

Input: tiles = "V"
Output: 1

```

 

**Constraints:**

	- `1 <= tiles.length <= 7`

	- `tiles` consists of uppercase English letters.
