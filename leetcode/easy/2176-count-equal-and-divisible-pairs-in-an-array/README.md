# 2176. Count Equal and Divisible Pairs in an Array

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/count-equal-and-divisible-pairs-in-an-array/](https://leetcode.com/problems/count-equal-and-divisible-pairs-in-an-array/)
- **Runtime:** 2 ms
- **Memory:** 16.1 MB
- **Topics:** Array

## Problem Statement

Given a **0-indexed** integer array `nums` of length `n` and an integer `k`, return *the **number of pairs*** `(i, j)` *where* `0 <= i < j < n`, *such that* `nums[i] == nums[j]` *and* `(i * j)` *is divisible by* `k`.
 

Example 1:

```

Input: nums = [3,1,2,2,2,1,3], k = 2
Output: 4
Explanation:
There are 4 pairs that meet all the requirements:
- nums[0] == nums[6], and 0 * 6 == 0, which is divisible by 2.
- nums[2] == nums[3], and 2 * 3 == 6, which is divisible by 2.
- nums[2] == nums[4], and 2 * 4 == 8, which is divisible by 2.
- nums[3] == nums[4], and 3 * 4 == 12, which is divisible by 2.

```

Example 2:

```

Input: nums = [1,2,3,4], k = 1
Output: 0
Explanation: Since no value in nums is repeated, there are no pairs (i,j) that meet all the requirements.

```

 

**Constraints:**

	- `1 <= nums.length <= 100`

	- `1 <= nums[i], k <= 100`
