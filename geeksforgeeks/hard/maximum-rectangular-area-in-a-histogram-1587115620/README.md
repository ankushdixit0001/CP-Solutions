# Histogram Max Rectangular Area

![Platform](https://img.shields.io/badge/Platform-GeeksforGeeks-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Hard-ef4444?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.geeksforgeeks.org/problems/maximum-rectangular-area-in-a-histogram-1587115620/1](https://www.geeksforgeeks.org/problems/maximum-rectangular-area-in-a-histogram-1587115620/1)
- **Topics:** Hard

## Problem Statement

Given a histogram represented by an array **arr[]**, where each element of the array denotes the height of the bars in the histogram. All bars have the same width of 1 unit.

Find the **largest** rectangular area possible in the given histogram, where the rectangle can be formed using a number of contiguous bars.

**Examples:**

```
Input: arr[] = [60, 20, 50, 40, 10, 50, 60]

Output: 100
Explanation: We get the maximum by picking bars highlighted above in green (50, and 60). The area is computed = 50 * 2 = 100.
```

```
Input: arr[] = [3, 5, 1, 7, 5, 9]
Output: 15
Explanation:  We get the maximum by picking bars 7, 5 and 9. The area is computed = 5 * 3 = 15.
```

```
Input: arr[] = [3]
Output: 3
Explanation: In this example the largest area would be 3 of height 3 and width 1.
```
