# Count Inversions

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers **arr[]**. You have to find the Inversion Count of the array. Inversion count is the number of pairs of elements (i, j) such that i < j and arr[i] > arr[j].

 **Examples:** 

```
Input: arr[] = [2, 4, 1, 3, 5]
Output: 3
Explanation: The sequence 2, 4, 1, 3, 5 has three inversions (2, 1), (4, 1), (4, 3).
``` ```
Input: arr[] = [2, 3, 4, 5, 6]
Output: 0
Explanation: As the sequence is already sorted so there is no inversion count.
``` ```
Input: arr[] = [10, 10, 10]
Output: 0
Explanation: As all the elements of array are same, so there is no inversion count.
```

## Solution

**Language:** C++  
**Runtime:** 0.43 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T21:27:50.093Z  

```cpp
            i++;
            k++;
        }
        
        while(j < b.size()){
            c[k] = b[j];
            j++;
            k++;
        }
    }
    
    void mergeSort(vector<int> &arr){
        if(arr.size() <= 1){
            return;
        }
        
        int n = arr.size();
        int idx = 0;
        vector<int> a(n/2);
        vector<int> b(n - n/2);
        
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
        inversions_count += inversions(a,b);
        merge(a, b, arr);
    }
    
    int inversionCount(vector<int> &arr) {
        // code here
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/inversion-of-array-1587115620/1)