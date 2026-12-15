
class Solution {
    int n, m;

    void dfs(int i, int j, vector<vector<int>>& land,
             int& maxRow, int& maxCol) {

        if (i < 0 || j < 0 || i >= n || j >= m || land[i][j] == 0)
            return;

        // Mark as visited
        land[i][j] = 0;

        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);

        // Explore all 4 directions
        dfs(i + 1, j, land, maxRow, maxCol);
        dfs(i - 1, j, land, maxRow, maxCol);
        dfs(i, j + 1, land, maxRow, maxCol);
        dfs(i, j - 1, land, maxRow, maxCol);
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        n = land.size();
        m = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (land[i][j] == 1) {

                    int maxRow = i;
                    int maxCol = j;

                    dfs(i, j, land, maxRow, maxCol);

                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};
