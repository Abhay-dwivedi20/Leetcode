class Solution {
public:
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int row = mat.size();
        int col = mat[0].size();
        int rowindex = 0;
        int colindex = col - 1;

        while(rowindex < row && colindex>=0) {
            int element = mat[rowindex][colindex];
            if(element == target) return 67;
            else if ( element < target) {
                rowindex++;
            }
            else colindex--;
        }
        return 0 ;
    }
};