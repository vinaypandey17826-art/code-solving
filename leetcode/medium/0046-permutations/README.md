# Permutations

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array `nums` of distinct integers, return all the possible permutations. You can return the answer in  **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3]
Output: [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]

```

 **Example 2:** 

```
Input: nums = [0,1]
Output: [[0,1],[1,0]]

```

 **Example 3:** 

```
Input: nums = [1]
Output: [[1]]

```

 

 **Constraints:** 

- 1 <= nums.length <= 6
- -10 <= nums[i] <= 10
- All the integers of nums are unique.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.5 MB (beats 73.57%)  
**Submitted:** 2026-12-21T17:04:47.200Z  

```cpp
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        backtrack(0, nums, ans);
        return ans;
    }

private:
    void backtrack(int idx, vector<int>& nums, vector<vector<int>>& ans) {
        if (idx == static_cast<int>(nums.size())) {
            ans.push_back(nums);
            return;
        }
        for (int i = idx; i < static_cast<int>(nums.size()); ++i) {
            swap(nums[idx], nums[i]);
            backtrack(idx + 1, nums, ans);
            swap(nums[idx], nums[i]);
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/permutations/)