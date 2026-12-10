# 453. Minimum Moves to Equal Array Elements

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/minimum-moves-to-equal-array-elements/](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/)
- **Runtime:** 0 ms
- **Memory:** 32 MB
- **Topics:** Array, Math

## Problem Statement

You are given an integer array `nums` of size `n`.

Return the **minimum** number of moves required to make all array elements **equal**.

In one move, you must increment `n - 1` elements of the array by 1.

 

Example 1:

```

Input: nums = [1,2,3]
Output: 3
Explanation: Only three moves are needed (remember each move increments two elements):
[1,2,3]  =>  [2,3,3]  =>  [3,4,3]  =>  [4,4,4]

```

Example 2:

```

Input: nums = [1,1,1]
Output: 0

```

 

**Constraints:**

	- `n == nums.length`

	- `1 <= nums.length <= 105`

	- `-109 <= nums[i] <= 109`

	- The answer is guaranteed to fit in a **32-bit** integer.
