# Wildcard Matching

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an input string (`s`) and a pattern (`p`), implement wildcard pattern matching with support for `'?'` and `'*'` where:

- '?' Matches any single character.
- '*' Matches any sequence of characters (including the empty sequence).

The matching should cover the  **entire**  input string (not partial).

 

Original
C++
 **Example 1:** 

```
Input: s = "aa", p = "a"
Output: false
Explanation: "a" does not match the entire string "aa".

```

 **Example 2:** 

```
Input: s = "aa", p = "*"
Output: true
Explanation: '*' matches any sequence.

```

 **Example 3:** 

```
Input: s = "cb", p = "?a"
Output: false
Explanation: '?' matches 'c', but the second letter is 'a', which does not match 'b'.

```

 

 **Constraints:** 

- 0 <= s.length, p.length <= 2000
- s contains only lowercase English letters.
- p contains only lowercase English letters, '?' or '*'.

## Solution

**Language:** C++  
**Runtime:** 8 ms (beats 75.90%)  
**Memory:** 9.6 MB (beats 87.71%)  
**Submitted:** 2026-12-16T15:31:54.707Z  

```cpp
class Solution {
public:
    bool isMatch(string s, string p) {
        int i = 0, j = 0;
        int starIdx = -1, matchIdx = 0;

        while (i < (int)s.size()) {
            if (j < (int)p.size() && (p[j] == s[i] || p[j] == '?')) {
                ++i;
                ++j;
            } else if (j < (int)p.size() && p[j] == '*') {
                starIdx = j;
                matchIdx = i;
                ++j;
            } else if (starIdx != -1) {
                j = starIdx + 1;
                ++matchIdx;
                i = matchIdx;
            } else {
                return false;
            }
        }

        while (j < (int)p.size() && p[j] == '*') {
            ++j;
        }

        return j == (int)p.size();
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/wildcard-matching/)