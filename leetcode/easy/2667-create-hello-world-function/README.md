# 2667. Create Hello World Function

![Platform](https://img.shields.io/badge/Platform-LeetCode-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-JavaScript-8b5cf6?style=flat-square)

- **Problem Link:** [https://leetcode.com/problems/create-hello-world-function/](https://leetcode.com/problems/create-hello-world-function/)
- **Runtime:** 40 ms
- **Memory:** 48.4 MB

## Problem Statement

Write a function `createHelloWorld`. It should return a new function that always returns `"Hello World"`.
 

Example 1:

```

Input: args = []
Output: "Hello World"
Explanation:
const f = createHelloWorld();
f(); // "Hello World"

The function returned by createHelloWorld should always return "Hello World".

```

Example 2:

```

Input: args = [{},null,42]
Output: "Hello World"
Explanation:
const f = createHelloWorld();
f({}, null, 42); // "Hello World"

Any arguments could be passed to the function but it should still always return "Hello World".

```

 

**Constraints:**

	- `0 <= args.length <= 10`
