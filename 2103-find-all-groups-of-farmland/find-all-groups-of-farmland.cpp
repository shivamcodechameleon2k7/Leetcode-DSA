
class Solution {
public:
    int m, n;

    // 1. DFS function to explore connected farmland
    void dfs(vector<vector<int>>& land, int r, int c,
             int& maxR, int& maxC) {

        // 2. Check boundaries and empty cells
        if (r < 0 || c < 0 || r >= m || c >= n ||
            land[r][c] == 0) {
            return;
        }

        // 3. Mark current cell as visited
        land[r][c] = 0;

        // 4. Update bottom-right coordinates
        maxR = max(maxR, r);
        maxC = max(maxC, c);

        // 5. Explore all four directions
        dfs(land, r + 1, c, maxR, maxC); // Down
        dfs(land, r - 1, c, maxR, maxC); // Up
        dfs(land, r, c + 1, maxR, maxC); // Right
        dfs(land, r, c - 1, maxR, maxC); // Left
    }

    // 6. Main function
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        // 7. Get matrix dimensions
        m = land.size();
        n = land[0].size();

        // 8. Store final coordinates
        vector<vector<int>> ans;

        // 9. Traverse the complete matrix
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // 10. Check if farmland is found
                if (land[i][j] == 1) {

                    // 11. Initialize bottom-right coordinates
                    int maxR = i;
                    int maxC = j;

                    // 12. Explore the entire farmland group
                    dfs(land, i, j, maxR, maxC);

                    // 13. Store group coordinates
                    ans.push_back({i, j, maxR, maxC});
                }
            }
        }

        // 14. Return all farmland groups
        return ans;
    }
};
