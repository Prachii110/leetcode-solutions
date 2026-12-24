/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
        int binarySearch(MountainArray &mountainArr,int target,int l,int r)
        {
            while(l<=r)
            {
                int mid=l+(r-l)/2;

                if(mountainArr.get(mid)==target)
                return mid;

                else if(mountainArr.get(mid) > target)
                r=mid-1;
                else
                l=mid+1;
            }

            return -1;
        }

        int bs(MountainArray &mountainArr,int target,int l,int r)
        {
             while(l<=r)
            {
                int mid=l+(r-l)/2;

                if(mountainArr.get(mid)==target)
                return mid;

                else if(mountainArr.get(mid) < target)
                r=mid-1;
                else
                l=mid+1;
            }

            return -1;
        }
         
    int findInMountainArray(int target, MountainArray &mountainArr) {

        int l=0,r=mountainArr.length()-1;
        int res;

        while(l<r)
        {
            int mid=l+(r-l)/2;
            if(mountainArr.get(mid) < mountainArr.get(mid+1))    // peak element
            l=mid+1;
            else
            r=mid;
        }
            int peak=l;

            int ans=binarySearch(mountainArr,target,0,peak); // for left part  
            if( ans!=-1)
            return ans;

            ans=bs(mountainArr,target,peak+1,mountainArr.length()-1);  // for right part

            if(ans!=-1)
            return ans; 

        return -1;        
        
    }
};