# Single Element in a Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

Return *the single element that appears only once*.

Your solution must run in `O(log n)` time and `O(1)` space.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,2,3,3,4,4,8,8]
Output: 2

```

 **Example 2:** 

```
Input: nums = [3,3,7,7,10,11,11]
Output: 10

```

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `0 <= nums[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 26.4 MB (beats 9.45%)  
**Submitted:** 2026-12-29T10:29:52.042Z  

```cpp
n array[0];
        }
        for(int i = 0 ; i < n; i++){
            //First Element
            if(i == 0 && array[i] != array[i+1]){
                return array[i];
            }
            // Middle element
            if(i > 0 && i < n-1 && array[i] != array[i-1] && array[i] != array[i+1]){
                return array[i];
            }
            //Last Element
            if(i == n-1 && array[i] != array[i - 1]){
                return array[i];
            }
        }
        return 1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/single-element-in-a-sorted-array/)