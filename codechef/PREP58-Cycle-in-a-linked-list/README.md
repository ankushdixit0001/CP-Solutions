# PREP58 - Cycle in a linked list

![Platform](https://img.shields.io/badge/Platform-CodeChef-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Medium-f59e0b?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://www.codechef.com/LINKEDP04/problems/PREP58](https://www.codechef.com/LINKEDP04/problems/PREP58)
- **Rating:** 1620

## Problem Statement

#### Cycle in a linked list

You are given a linked list A$A$A of size N$N$N.

Return the node where the cycle begins in the linked list. If there is no cycle, return NULL.

#### Input:

- First line will contain T$T$T, number of test cases. Then the test cases follow.

- Each test case contains three lines of input.

- First line contains an integer N$N$N, length of the linked list A$A$A.

- Second line contains A1,A2,…AN$A_1, A_2, \ldots A_N$A1​,A2​,…AN​, the value of the linked list nodes starting from the head for the linked list.

- Third line contains an integer denoting the index of the node where the cycle starts.

**Note:**

- For Java language, you need to:

Complete the function in the submit solution tab:

```
Node detectCycle(Node head){...}
```

 $\ $

- For C++ language, you need to:

Complete the function in the submit solution tab:

```
Node* detectCycle(Node* head){...}
```

 $\ $

- For Python language, you need to:

Complete the function in the submit solution tab:

```
def detectCycle(head):
```

#### Output:

The function you complete should return the required answer.

#### Constraints

- 1≤T≤10$1 \leq T \leq 10$1≤T≤10

- 1≤N≤105$1 \leq N \leq 10^5$1≤N≤105

- 1≤Ai≤109$1 \leq A_i \leq 10^9$1≤Ai​≤109

#### Sample 1:

Input**

Output**

```
3
2
8 5
1
2
5 9
1
3
5 6 8
2
```

```
8
5
6
```

#### Explanation:

**Test case 1$1$1:** The list is of the form 8⇌5$8 \rightleftharpoons 5$8⇌5, where 8$8$8 is the head. Thus, the cycle starts from 8$8$8.

**Test case 2$2$2:** The list is of the form 5⇌9$5 \rightleftharpoons 9$5⇌9, where 5$5$5 is the head. Thus, the cycle starts from 5$5$5.

**Test case 3$3$3:** The list is of the form 5→6⇌8$5\rightarrow 6 \rightleftharpoons 8$5→6⇌8, where 5$5$5 is the head. Thus, the cycle starts from 6$6$6.
