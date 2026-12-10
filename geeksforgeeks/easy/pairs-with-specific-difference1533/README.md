# Max Sum Pairing with Diff Less than K

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/pairs-with-specific-difference1533/1](https://www.geeksforgeeks.org/problems/pairs-with-specific-difference1533/1)
- **Topics:** Easy

## Problem Statement

Given an array **arr[]** of positive integers and a number **k**, Return maximum pair sum with the following conditions on the pairs.

- Pair difference should be less than k.
- Pairs should be disjoint. For example if indices (x, y) is a result pair, then neither x nor y should appear in any other result pair.
If no valid pairs can be formed, return 0.

**Examples:**

```
Input: arr[] = [3, 5, 10, 15, 17, 12, 9], k = 4
Output: 62
Explanation :
The valid disjoint pairs with difference less than K are:
(3, 5), (10, 12), (15, 17)
The maximum sum obtained from these pairs is 62.
An alternative pairing could be:
(3, 5), (9, 12), (15, 17)
However, this combination results in a smaller total sum, so it is not optimal.
```

```
Input: arr[] = [5, 15, 10, 300], k = 12
Output: 25
Explanation:
The valid disjoint pairs with difference less than k are:
(5, 10)
The maximum sum obtained from these pairs is 15.
An alternative pairing could be:
(10, 15)
However, this combination results in a larger total sum 25. So this pairing is optimal.
```
