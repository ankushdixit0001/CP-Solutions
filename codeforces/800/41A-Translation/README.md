# 41A - Translation

![Platform](https://img.shields.io/badge/Platform-Codeforces-3b82f6?style=flat-square) ![Difficulty](https://img.shields.io/badge/Difficulty-Easy-10b981?style=flat-square) ![Language](https://img.shields.io/badge/Language-C%2B%2B-8b5cf6?style=flat-square)

- **Problem Link:** [https://codeforces.com/contest/41/problem/A](https://codeforces.com/contest/41/problem/A)
- **Runtime:** 46 ms
- **Memory:** 100 KB
- **Topics:** implementation, strings

## Problem Statement

A. Translation

time limit per test

1 second

memory limit per test

256 megabytes

input

stdin

output

stdout

The translation from the Berland language into the Birland language is not an easy task. Those languages are very similar: a Berlandish word differs from a Birlandish word with the same meaning a little: it is spelled (and pronounced) reversely. For example, a Berlandish word code corresponds to a Birlandish word edoc. However, making a mistake during the "translation" is easy. Vasya translated the word *s* from Berlandish into Birlandish as *t*. Help him: find out if he translated the word correctly.

Input

The first line contains word *s*, the second line contains word *t*. The words consist of lowercase Latin letters. The input data do not contain unnecessary spaces. The words are not empty and their lengths do not exceed 100 symbols.

Output

If the word *t* is a word *s*, written reversely, print YES, otherwise print NO.

Examples

Input

```
code
edoc
```

Output

```
YES
```

Input

```
abb
aba
```

Output

```
NO
```

Input

```
code
code
```

Output

```
NO
```
