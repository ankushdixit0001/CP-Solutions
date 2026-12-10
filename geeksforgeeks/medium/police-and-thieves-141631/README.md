# Police and Thieves

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/police-and-thieves--141631/1](https://www.geeksforgeeks.org/problems/police-and-thieves--141631/1)
- **Topics:** Medium

## Problem Statement

Given an array **arr[]**, where each element contains either a **'P'** for policeman or a **'T'** for thief. Find the maximum number of thieves** **that can be caught by the police with the following conditions :

- Each policeman can catch only one thief.
- A policeman cannot catch a thief who is more than **k** units away from him.
**Examples:**

```
Input: arr[] = ['P', 'T', 'T', 'P', 'T'], k = 1
Output: 2
Explanation: Maximum 2 thieves can be caught. First policeman catches first thief and second police man can catch either second or third thief.
```

```
Input: arr[] = ['T', 'T', 'P', 'P', 'T', 'P'], k = 2
Output: 3
Explanation: Maximum 3 thieves can be caught.
```
