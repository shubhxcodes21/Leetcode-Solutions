class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int low=0,high=(matrix.size()*matrix[0].size())-1,m=matrix[0].size();
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(matrix[mid/m][mid%m]==target)
             return true;
            if(matrix[mid/m][mid%m]>target)
             high=mid-1;
            else
             low=mid+1;

        }
        return false;
        
    }
};