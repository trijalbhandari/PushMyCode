# Heap Sort

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array  **arr[]**. The task is to sort the array elements by Heap Sort.

 **Examples:** 

```
Input: arr[] = [4, 1, 3, 9, 7]
Output: [1, 3, 4, 7, 9]
Explanation: After sorting elements using heap sort, elements will be in order as 1, 3, 4, 7, 9.

``` ```
Input: arr[] = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]
Output: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
Explanation: After sorting elements using heap sort, elements will be in order as 1, 2, 3, 4, 5, 6, 7, 8, 9, 10.

``` ```
Input: arr[] = [2, 1, 5]
Output: [1, 2, 5]
Explanation: After sorting elements using heap sort, elements will be in order as 1, 2, 5.
```

## Solution

**Language:** C++  
**Runtime:** 0.41 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T04:32:53.485Z  

```cpp
class Solution {
public:

    void MaxHeapify(vector<int>& A, int i, int n)
    {
        while(2*i+1 < n)
        {
            int M = 2*i+1;

            if(M+1 < n)
            {
                if(A[M+1] > A[M])
                    M = M+1;
            }

            if(A[i] < A[M])
            {
                swap(A[i], A[M]);
                i = M;
            }
            else
                break;
        }
    }

    void BuildMaxHeap(vector<int>& A, int n)
    {
        for(int i = (n-2)/2; i >= 0; i--)
            MaxHeapify(A, i, n);
    }

    void heapSort(vector<int>& arr)
    {
        int n = arr.size();

        BuildMaxHeap(arr, n);

        for(int j = n; j >= 2; j--)
        {
            swap(arr[0], arr[j-1]);
            MaxHeapify(arr, 0, j-1);
        }
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/heap-sort/1)