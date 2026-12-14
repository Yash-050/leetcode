
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> pref(n, vector<int>(m + 1, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                pref[i][j + 1] = pref[i][j] + grid[i][j];
            }
        }

        int cnt = 0;
        for (int dir : {1, -1}) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < m; j++) {

                    if (grid[i][j] == 0) continue;

                    for (int k = 1; ; k++) {
                        int r = i + dir * k;

                        if (r < 0 || r >= n) break;
                        if (j - k < 0 || j + k >= m) break;

                        int sum = pref[r][j + k + 1] - pref[r][j - k];

                        if (sum != 2 * k + 1) break;

                        cnt++;
                    }
                }
            }
        }

        return cnt;
    }
};
