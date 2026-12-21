class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int row = mat.size();
        int col = mat[0].size();

        int rowindex = 0;       // Start from the top-right corner
        int colindex = col - 1;

        // Traverse until we go outside the matrix boundaries
        while(rowindex < row && colindex >= 0) {
            int element = mat[rowindex][colindex];

            if(element == target) return true;

            // Current element is smaller, so eliminate the current row
            else if(element < target) {
                rowindex++;
            }

            // Current element is greater, so eliminate the current column
            else {
                colindex--;
            }
        }

        // Target not found
        return false;
    }
};