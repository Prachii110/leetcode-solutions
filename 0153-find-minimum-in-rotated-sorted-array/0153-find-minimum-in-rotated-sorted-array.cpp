class Solution {
public:
    int findMin(vector<int>& arr) {
        int m=INT_MAX,mid;
        int low=0,high=arr.size()-1;

        while(low <=high)
        {
            mid=low+(high-low)/2;
            m=min(m,arr[mid]);

            if(arr[mid]>arr[high])
            low=mid+1;
            else
            high=mid-1;
        }

        return m;

    }
};