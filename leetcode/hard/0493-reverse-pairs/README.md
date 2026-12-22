# Reverse Pairs

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an integer array `nums`, return *the number of **reverse pairs** in the array*.

A **reverse pair** is a pair `(i, j)` where:

- `0 <= i < j < nums.length` and
- `nums[i] > 2 * nums[j]`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,3,2,3,1]
Output: 2
Explanation: The reverse pairs are:
(1, 4) --> nums[1] = 3, nums[4] = 1, 3 > 2 * 1
(3, 4) --> nums[3] = 3, nums[4] = 1, 3 > 2 * 1

```

 **Example 2:** 

```
Input: nums = [2,4,3,5,1]
Output: 3
Explanation: The reverse pairs are:
(1, 4) --> nums[1] = 4, nums[4] = 1, 4 > 2 * 1
(2, 4) --> nums[2] = 3, nums[4] = 1, 3 > 2 * 1
(3, 4) --> nums[3] = 5, nums[4] = 1, 5 > 2 * 1

```

 

 **Constraints:** 

- `1 <= nums.length <= 5 * 104`
- `-231 <= nums[i] <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 375 ms (beats 73.75%)  
**Memory:** 147.1 MB (beats 71.19%)  
**Submitted:** 2026-12-22T21:54:34.062Z  

```cpp
class Solution {
public:
    int count;
    int reverse_pairs(vector<int> &a, vector<int> &b){
        int i = 0, j = 0, cnt = 0;
        int m = a.size();
        int n = b.size();
    
        while(i < m && j < n){
            if((long long)(a[i]) > 2 * (long long)(b[j])){
                cnt += m-i;
                j++;
            }else{
                i++;
            }
        }
        return cnt;
    }

    void merge(vector<int> &a, vector<int> &b, vector<int> &arr){
        int i = 0, j = 0, k = 0;
        while(i < a.size() && j < b.size()){
            if(a[i] < b[j]){
                arr[k] = a[i];
                i++;
                k++; 
            }else{
                arr[k] = b[j];
                k++;
                j++;
            }
        }

        while(i < a.size()){
            arr[k] = a[i];
            i++;
            k++;
        }

        while(j < b.size()){
            arr[k] = b[j];
            k++;
            j++;
        }
    }

    void  mergeSort(vector<int> &arr){
        if(arr.size() <= 1){
            return;
        }
        int n = arr.size();
        vector<int> a(n/2);
        vector<int> b(n - n/2);
        int idx = 0;

        for(int i = 0; i < n/2; i++){
            a[i] = arr[idx];
            idx++;
        }

        for(int i = 0; i < n - n/2; i++){
            b[i] = arr[idx];
            idx++;
        }

        mergeSort(a);
        mergeSort(b);
        count += reverse_pairs(a,b);
        merge(a, b, arr);
    }

    int reversePairs(vector<int>& arr) {
        count = 0;
        mergeSort(arr);
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-pairs/)