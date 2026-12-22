# 125. Valid Palindrome

- **Platform:** LeetCode
- **Difficulty:** Easy
- **Solved On:** 22 Dec 2026 at 11:55 am
- **Problem Link:** [View Problem](https://leetcode.com/problems/valid-palindrome/)
- **Runtime:** 1 ms
- **Memory:** 10.2 MB
- **Topics:** Two Pointers, String

## Problem Statement

A phrase is a **palindrome** if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

Given a string `s`, return `true`* if it is a **palindrome**, or *`false`* otherwise*.

**Example 1:**

```
Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.
```

**Example 2:**

```
Input: s = "race a car"
Output: false
Explanation: "raceacar" is not a palindrome.
```

**Example 3:**

```
Input: s = " "
Output: true
Explanation: s is an empty string "" after removing non-alphanumeric characters.
Since an empty string reads the same forward and backward, it is a palindrome.
```

**Constraints:**

- `1 <= s.length <= 2 * 105`

- `s` consists only of printable ASCII characters.