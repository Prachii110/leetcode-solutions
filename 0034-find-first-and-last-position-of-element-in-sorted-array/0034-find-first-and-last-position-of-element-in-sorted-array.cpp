class Solution {
public:

    int starting(vector<int>& nums, int target)
    {
        int start=-1;
        int low=0,high=nums.size()-1;
        int mid;

        // for starting index
        while(low <= high)
        {
            mid=low+(high-low)/2;

            if(nums[mid]==target)
            {
                start=mid;
            }

            if(nums[mid] < target)
            low=mid+1;
            else
            high=mid-1;

        }

        return start;
    }

    int ending(vector<int>& nums, int target)
    {
        int end=-1;
        int low=0,high=nums.size()-1;
        int mid;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            
            if(nums[mid]==target)
            {
                end=mid;
            }

            if(nums[mid]>target)
            high=mid-1;
            else
            low=mid+1;
        }

        return end;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>result;
        int start=starting(nums,target);
        int end=ending(nums,target);


        result.push_back(start);        

        result.push_back(end);

        return result;
    }
};