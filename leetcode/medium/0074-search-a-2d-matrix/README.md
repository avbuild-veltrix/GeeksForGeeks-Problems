# Search a 2D Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an `m x n` integer matrix `matrix` with the following two properties:

- Each row is sorted in non-decreasing order.
- The first integer of each row is greater than the last integer of the previous row.

Given an integer `target`, return `true` *if* `target` *is in* `matrix` *or* `false` *otherwise*.

You must write a solution in `O(log(m * n))` time complexity.

 

Original
C++
 **Example 1:** 

```
Input: matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 3
Output: true

```

 **Example 2:** 

```
Input: matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 13
Output: false

```

 

 **Constraints:** 

- `m == matrix.length`
- `n == matrix[i].length`
- `1 <= m, n <= 100`
- `-104 <= matrix[i][j], target <= 104`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 12.9 MB (beats 99.30%)  
**Submitted:** 2026-12-31T17:58:41.133Z  

```cpp
i < mat.size(); i++){
//             for(int j = 0; j < mat[0].size(); j++){
//                 if(mat[i][j] == x){
//                     return true;
//                 }
//             }
//         }
//         return false;
//     }
// };

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int row = mat.size();
        int column = mat[0].size();
        int low = 0;
        int high = row * column - 1;

        while(low <= high){
            int mid = low + (high - low)/2;

            int r = mid / column;
            int c = mid % column;

            if(mat[r][c] == target){
                return true;
            }else if(mat[r][c] < target){
                low = mid + 1;
            }else{
                high = mid - 1;
            }
        }
        return false;
    }
};

// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& mat, int target) {
//         int row = mat.size();
//         int column = mat
```

---

[View on LeetCode](https://leetcode.com/problems/search-a-2d-matrix/)