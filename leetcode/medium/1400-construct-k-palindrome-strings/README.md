# 1400. Construct K Palindrome Strings

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/construct-k-palindrome-strings/](https://leetcode.com/problems/construct-k-palindrome-strings/)
- **Runtime:** 1 ms
- **Memory:** 14.8 MB
- **Topics:** Hash Table, String, Greedy, Counting

## Problem Statement

Given a string `s` and an integer `k`, return `true` if you can use all the characters in `s` to construct **non-empty** `k` palindrome strings or `false` otherwise.

 

Example 1:

```

Input: s = "annabelle", k = 2
Output: true
Explanation: You can construct two palindromes using all characters in s.
Some possible constructions "anna" + "elble", "anbna" + "elle", "anellena" + "b"

```

Example 2:

```

Input: s = "leetcode", k = 3
Output: false
Explanation: It is impossible to construct 3 palindromes using all the characters of s.

```

Example 3:

```

Input: s = "true", k = 4
Output: true
Explanation: The only possible solution is to put each character in a separate string.

```

 

**Constraints:**

	- `1 <= s.length <= 105`

	- `s` consists of lowercase English letters.

	- `1 <= k <= 105`
