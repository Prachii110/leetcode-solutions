class Solution {
public:
    int searchInsert(vector<int>& arr, int target) {
        int low=0,high=arr.size()-1;
        int mid=0;

        while(low<=high)
        {
            mid=low+(high-low)/2;

            if(arr[mid]==target)
            return mid;

            if(arr[mid]>target)
            high=mid-1;
            else
            low=mid+1;
        }

        if(low==0 && target < arr[low])
        return low;
        else if(high==0 && target > arr[high])
        return high+1;
        else if(high==arr.size()-1)
        return high+1;        

        return low;
        
    }
};