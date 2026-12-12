class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;
        int top=0,right=matrix[0].size()-1;
        int bottom=matrix.size()-1,left=0;

        while(top<=bottom && left<=right)
        {
            //left ot right
            for(int i=left;i<=right;i++)
            {
                ans.push_back(matrix[top][i]);
            }
            top++;

            //top to bottom
            for(int i=top;i<=bottom;i++)
            {
                ans.push_back(matrix[i][right]);
            }

            right--;

            // right to left
            if(top<=bottom)
            {for(int i=right;i>=left;i--)
            {
                ans.push_back(matrix[bottom][i]);
            }
            bottom--;
}
            
            // bottom to top
            if(left<=right)
            {for(int i=bottom;i>=top;i--)
            {
                ans.push_back(matrix[i][left]);
            }
            left++;}
        }

        return ans;

    }
};