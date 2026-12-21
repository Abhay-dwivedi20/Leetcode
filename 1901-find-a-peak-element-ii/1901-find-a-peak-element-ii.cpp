class Solution {
    int findmax(vector<vector<int>>& mat, int mid) {
        int n = mat.size();
        int ans = 0;
        int maxele = mat[0][mid];

        for(int i = 1; i < n; i++) {
            if(maxele < mat[i][mid]) {
                maxele = mat[i][mid];
                ans = i;
            }
        }
        return ans;
    }

public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int low = 0;
        int high = mat[0].size() - 1;

        while(low <= high) {
            int mid = low + (high - low) / 2;
            int maxrow = findmax(mat, mid);

            int ele = mat[maxrow][mid];

            bool leftcheck = (mid == 0 || ele > mat[maxrow][mid-1]);
            bool rightcheck = (mid == mat[0].size()-1 || ele > mat[maxrow][mid+1]);

            if(leftcheck && rightcheck)
                return {maxrow, mid};

            else if(!leftcheck)
                high = mid - 1;

            else
                low = mid + 1;
        }

        return {-1, -1};
    }
};