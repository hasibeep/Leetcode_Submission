class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> result;

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (land[r][c] == 1) {
                    bool isTopEdge = (r == 0 || land[r - 1][c] == 0);
                    bool isLeftEdge = (c == 0 || land[r][c - 1] == 0);

                    if (isTopEdge && isLeftEdge) {
                        int r2 = r;
                        int c2 = c;

                        // Expand down to find the bottom boundary
                        while (r2 + 1 < m && land[r2 + 1][c] == 1) {
                            ++r2;
                        }
                        // Expand right to find the right boundary
                        while (c2 + 1 < n && land[r][c2 + 1] == 1) {
                            ++c2;
                        }

                        result.push_back({r, c, r2, c2});
                    }
                }
            }
        }

        return result;
    }
};