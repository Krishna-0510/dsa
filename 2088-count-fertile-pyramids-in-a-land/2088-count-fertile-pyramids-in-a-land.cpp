class Solution {
private:
    int countRegular(vector<vector<int>> dp) {
        int m = dp.size();
        int n = dp[0].size();
        int total = 0;

        for (int r = m - 2; r >= 0; --r) {
            
            for (int c = 1; c < n - 1; ++c) {
                if (dp[r][c] == 1) {
                    dp[r][c] = 1 + min({dp[r + 1][c - 1], 
                                        dp[r + 1][c], 
                                        dp[r + 1][c + 1]});
                    total += dp[r][c] - 1;
                }
            }
        }
        return total;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
      
        int ans = countRegular(grid);
        
       
        reverse(grid.begin(), grid.end());
        ans += countRegular(grid);
        
        return ans;
    }
};

