# Anagram

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/anagram-1587115620/1](https://www.geeksforgeeks.org/problems/anagram-1587115620/1)
- **Topics:** Easy

## Problem Statement

Given two non-empty strings **s1 **and **s2**, consisting only of lowercase English letters, find if they are anagrams of each other or not.
 Two strings are considered anagrams if they contain the same characters with exactly the same frequencies, regardless of their order.

**Examples:**

```
Input: s1 = "geeks" s2 = "kseeg"
Output: true
Explanation: Both the string have same characters with same frequency. So, they are anagrams.
```

```
Input: s1 = "allergy", s2 = "allergyy"
Output: false
Explanation: Although the characters are mostly the same, s2 contains an extra 'y' character. Since the frequency of characters differs, the strings are not anagrams.
```

```
Input: s1 = "listen", s2 = "lists"
Output: false
Explanation: The characters in the two strings are not the same — some are missing or extra. So, they are not anagrams.
```
