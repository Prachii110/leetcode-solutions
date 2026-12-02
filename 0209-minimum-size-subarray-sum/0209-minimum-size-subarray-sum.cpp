class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i=0,j=1;
        int minl=nums.size();
        int sum=nums[i];
        int s=0;

        for(int k=0;k<nums.size();k++)   //if sum of all the values are lesser than the target
        s+=nums[k];

        if(s<target)  // so return 0 in that case
        return 0;

        if(sum>=target)
        minl=min(minl,i+1);

        for(i=0;i<nums.size() && j<nums.size();)
        { 
            if(sum+nums[j] < target)
            {
                sum+=nums[j];
                j++;
            }
            else
            {
                minl=min(minl,j-i+1);
                sum-=nums[i];
                i++;
            }
        }

        return minl;
    }
};