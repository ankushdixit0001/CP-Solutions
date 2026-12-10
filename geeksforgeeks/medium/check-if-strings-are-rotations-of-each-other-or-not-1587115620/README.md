# String Rotation Check

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/check-if-strings-are-rotations-of-each-other-or-not-1587115620/1](https://www.geeksforgeeks.org/problems/check-if-strings-are-rotations-of-each-other-or-not-1587115620/1)
- **Topics:** Medium

## Problem Statement

Given two strings **s1 **and **s2**, of equal lengths. The task is to check if **s2** is a rotated version of the string **s1**.

**Note:** A string is a rotation of another if it can be formed by moving characters from the start to the end (or vice versa) without rearranging them.

**Examples :**

```
Input: s1 = "abcd", s2 = "cdab"
Output: true
Explanation: After 2 right rotations, s1 will become equal to s2.
```

```
Input: s1 = "aab", s2 = "aba"
Output: true
Explanation: After 1 left rotation, s1 will become equal to s2.
```

```
Input: s1 = "abcd", s2 = "acbd"
Output: false
Explanation: Strings are not rotations of each other.
```
