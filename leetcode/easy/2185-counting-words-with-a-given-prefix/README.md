# 2185. Counting Words With a Given Prefix

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/counting-words-with-a-given-prefix/](https://leetcode.com/problems/counting-words-with-a-given-prefix/)
- **Runtime:** 0 ms
- **Memory:** 13.1 MB
- **Topics:** Array, String, String Matching

## Problem Statement

You are given an array of strings `words` and a string `pref`.

Return *the number of strings in *`words`* that contain *`pref`* as a **prefix***.

A **prefix** of a string `s` is any leading contiguous substring of `s`.

 

Example 1:

```

Input: words = ["pay","attention","practice","attend"], pref = "at"
Output: 2
Explanation: The 2 strings that contain "at" as a prefix are: "attention" and "attend".

```

Example 2:

```

Input: words = ["leetcode","win","loops","success"], pref = "code"
Output: 0
Explanation: There are no strings that contain "code" as a prefix.

```

 

**Constraints:**

	- `1 <= words.length <= 100`

	- `1 <= words[i].length, pref.length <= 100`

	- `words[i]` and `pref` consist of lowercase English letters.
