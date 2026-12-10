# 739. Daily Temperatures

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/daily-temperatures/](https://leetcode.com/problems/daily-temperatures/)
- **Runtime:** 18 ms
- **Memory:** 107.3 MB
- **Topics:** Array, Stack, Monotonic Stack

## Problem Statement

Given an array of integers `temperatures` represents the daily temperatures, return *an array* `answer` *such that* `answer[i]` *is the number of days you have to wait after the* `ith` *day to get a warmer temperature*. If there is no future day for which this is possible, keep `answer[i] == 0` instead.

 

Example 1:

```
Input: temperatures = [73,74,75,71,69,72,76,73]
Output: [1,1,4,2,1,1,0,0]

```
Example 2:

```
Input: temperatures = [30,40,50,60]
Output: [1,1,1,0]

```
Example 3:

```
Input: temperatures = [30,60,90]
Output: [1,1,0]

```

 

**Constraints:**

	- `1 <= temperatures.length <= 105`

	- `30 <= temperatures[i] <= 100`
