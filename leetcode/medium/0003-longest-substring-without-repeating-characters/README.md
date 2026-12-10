# 3. Longest Substring Without Repeating Characters

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/longest-substring-without-repeating-characters/](https://leetcode.com/problems/longest-substring-without-repeating-characters/)
- **Runtime:** 19 ms
- **Memory:** 17 MB
- **Topics:** Hash Table, String, Sliding Window

## Problem Statement

Given a string `s`, find the length of the **longest** **substring** without duplicate characters.

 

Example 1:

```

Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.

```

Example 2:

```

Input: s = "bbbbb"
Output: 1
Explanation: The answer is "b", with the length of 1.

```

Example 3:

```

Input: s = "pwwkew"
Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.

```

 

**Constraints:**

	- `0 <= s.length <= 105`

	- `s` consists of English letters, digits, symbols and spaces.
