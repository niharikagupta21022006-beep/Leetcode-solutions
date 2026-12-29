class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(m, vector<int>(m, INT_MIN)));
            int cherries = 0;

        dp[0][0][m - 1] = grid[0][0] + grid[0][m - 1];

        for (int i = 1; i < n; i++) {
            for (int j = 0; j < m; j++) {
                for (int j1 = 0; j1 < m; j1++) {
                    int maxi = INT_MIN;

                    if (j >= 1 && j1 >= 1) {
                        maxi = max(maxi, dp[i - 1][j - 1][j1 - 1]);
                    }

                    if (j >= 1 && j1 < m - 1) {
                        maxi = max(maxi, dp[i - 1][j - 1][j1 + 1]);
                    } if (j < m - 1 && j1 >= 1) {
                        maxi = max(maxi, dp[i - 1][j + 1][j1 - 1]);
                    }

                     if (j < m - 1 && j1 < m - 1) {
                        maxi = max(maxi, dp[i - 1][j + 1][j1 + 1]);
                    }

                    if (j >= 1) {
                        maxi = max(maxi, dp[i - 1][j - 1][j1]);
                    }

                     if (j1 >= 1) {
                        maxi = max(maxi, dp[i - 1][j][j1 - 1]);
                    }

                     if (j < m - 1) {
                        maxi = max(maxi, dp[i - 1][j + 1][j1]);
                    }

                    if (j1 < m - 1) {
                        maxi = max(maxi, dp[i - 1][j][j1 + 1]);
                    }

                    
                     maxi = max(maxi, dp[i - 1][j][j1]);
                

            

                    if (j == j1) {
                        cherries = grid[i][j];
                    }

                    else {
                        cherries = grid[i][j] + grid[i][j1];
                    }

                   if(maxi != INT_MIN) {
                    dp[i][j][j1] = maxi + cherries;
                   }
                }
            }
        }

        int ans = INT_MIN;
        for(int j = 0;j <m;j++){
            for(int j1 = 0; j1 <m;j1++){
                ans = max(ans,dp[n-1][j][j1]);
            }
        }
        return ans;
    }
};