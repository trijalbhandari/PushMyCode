# Kth Largest Element in an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` and an integer `k`, return *the* `kth` *largest element in the array*.

Note that it is the `kth` largest element in the sorted order, not the `kth` distinct element.

Can you solve it without sorting?

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,1,5,6,4], k = 2
Output: 5

```

 **Example 2:** 

```
Input: nums = [3,2,3,1,2,4,5,5,6], k = 4
Output: 4

```

 

 **Constraints:** 

- `1 <= k <= nums.length <= 105`
- `-104 <= nums[i] <= 104`

## Solution

**Language:** C++  
**Runtime:** 39 ms (beats 54.55%)  
**Memory:** 72.2 MB (beats 66.34%)  
**Submitted:** 2026-12-17T09:14:55.535Z  

```cpp
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
        for (int num : nums) {
            minHeap.push(num);
            if (static_cast<int>(minHeap.size()) > k) {
                minHeap.pop();
            }
        }
        return minHeap.top();
    }
};
    
```

---

[View on LeetCode](https://leetcode.com/problems/kth-largest-element-in-an-array/)