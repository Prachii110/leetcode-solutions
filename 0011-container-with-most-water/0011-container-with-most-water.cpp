class Solution {
public:
    int maxArea(vector<int>& height) {
        int area,maxArea=0,l=0,r=height.size()-1;

        while(l < r)
        {
            area= (r-l) * min(height[l],height[r]);

            maxArea=max(area,maxArea);
            if(height[l] < height[r])
            l++;
            else
            r--;
        }


        return maxArea;
    }
};