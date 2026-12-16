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