# nCr

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/ncr1019/1](https://www.geeksforgeeks.org/problems/ncr1019/1)
- **Topics:** Medium

## Problem Statement

Given two integers **n **and **r**, find the value of the binomial coefficient** ****^(n)C_(r)**

- A binomial coefficient **^(n)****C****_(r)** can be defined as the coefficient of** x^(r) **in the expansion of **(1 + x)^(n) **that gives the number of ways to choose r objects from a set of n objects without considering the order.
- The binomial coefficient **^(n)**C**_(r )**is calculated as : C(n,r) = n! / r! * (n-r) !
**Note:** If r is greater than n, return **0**. It is guaranteed that the value of ^(n)**C**_(r) will fit within a 32-bit integer.

**Examples:**

```
Input: n = 5, r = 2
Output: 10
Explaination: The value of 5C2 is calculated as 5! / ((5−2)! * 2!) = 5! / (3! * 2!) = 10.
```

```
Input: n = 2, r = 4
Output: 0
Explaination: Since r is greater than n, thus 2C4 = 0
```

```
Input: n = 5, r = 0
Output: 1
Explaination: The value of 5C0 is calculated as 5! / ((5−0)! * 0!) = 5! / (5! * 0!) = 1.
```
