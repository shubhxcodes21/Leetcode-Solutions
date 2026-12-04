class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows=matrix.size()-1;
        int cols=matrix[0].size()-1;
        int i = 0;
        int j = cols;

        while (i <= rows && j >= 0) {
            if (matrix[i][j] == target)
             return true;
            if (matrix[i][j] > target) 
             j--; // Eliminate current col
            else 
             i++; // Eliminate current row
        }
        return false;
        
    }
};