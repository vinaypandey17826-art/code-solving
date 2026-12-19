# Q1. Sum of Subarray Extremum Ratios I

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums`.

For a  **subarray**, let:

- mx be the maximum value of the subarray.
- mn be the minimum value of the subarray.

The  **extremum ratio**  of a subarray is defined as `mx / mn`, where the division is performed  **exactly**  without rounding. For example, `3 / 2 = 1.5` and `7 / 4 = 1.75`.

Return the sum of the  **extremum ratios**  of all subarrays of `nums`.

Answers within `10-5` of the actual answer will be accepted. Standard 64-bit floating-point types, such as `double` in C++ and Java, `Number` in JavaScript, and `float` in Python, provide sufficient precision to meet this tolerance.

A  **subarray**  is a contiguous, non-empty sequence of elements within an array.

 

Original
C++
 **Example 1:** 

 **Input:**  nums = [1,3,2]

 **Output:**  10.50000

 **Explanation:** 

Subarray	Values	Maximum Value	Minimum Value	Extremum Ratio
nums[0..0]	[1]	1	1	1 / 1 = 1
nums[0..1]	[1, 3]	3	1	3 / 1 = 3
nums[0..2]	[1, 3, 2]	3	1	3 / 1 = 3
nums[1..1]	[3]	3	3	3 / 3 = 1
nums[1..2]	[3, 2]	3	2	3 / 2 = 1.5
nums[2..2]	[2]	2	2	2 / 2 = 1

The sum of the extremum ratios of all 6 subarrays is `1 + 3 + 3 + 1 + 1.5 + 1 = 10.5`.

 **Example 2:** 

 **Input:**  nums = [3,7]

 **Output:**  4.33333

 **Explanation:** 

Subarray	Values	Maximum Value	Minimum Value	Extremum Ratio
nums[0..0]	[3]	3	3	3 / 3 = 1
nums[0..1]	[3, 7]	7	3	7 / 3 ≈ 2.33333
nums[1..1]	[7]	7	7	7 / 7 = 1

The sum of the extremum ratios of all 3 subarrays is `1 + 7 / 3 + 1 ≈ 4.33333`.

 **Example 3:** 

 **Input:**  nums = [6,6,6,6,6]

 **Output:**  15.00000

 **Explanation:** 

- All 15 subarrays have a maximum value of 6 and a minimum value of 6. Thus, each subarray has an extremum ratio of 6 / 6 = 1.
- Therefore, the sum of the extremum ratios of all subarrays is 15.

 

 **Constraints:** 

- 1 <= nums.length <= 100
- 1 <= nums[i] <= 100

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 31.9 MB (beats 44.44%)  
**Submitted:** 2026-12-19T14:58:54.595Z  

```cpp
class Solution
{
    public:
    double extremumRatioSum(vector<int>& nums)
    {
    
        int n=nums.size();
        double total=0.0;
        for(int i=0;i<n;++i)
        {
            int current_max=nums[i];
            int current_min=nums[i];
            for(int j=i;j<n;++j)
            {
                current_max=max(current_max,nums[j]);
                current_min=min(current_min,nums[j]);
                total+=static_cast<double>(current_max)/current_min;
            }
        }
    
    
    return total;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sum-of-subarray-extremum-ratios-i/)