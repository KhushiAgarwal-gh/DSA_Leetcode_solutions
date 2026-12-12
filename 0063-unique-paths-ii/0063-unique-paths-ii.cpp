class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {

        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<long long>> dp(m, vector<long long>(n, 0));

        for(int row = m-1; row >= 0; row--) {

            for(int column = n-1; column >= 0; column--) {

                if(obstacleGrid[row][column] == 1) {
                    dp[row][column] = 0;
                    continue;
                }

                if(row == m-1 && column == n-1) {
                    dp[row][column] = 1;
                    continue;
                }

                long long right = 0;
                long long down = 0;

                if(column+1 < n)
                    right = dp[row][column+1];

                if(row+1 < m)
                    down = dp[row+1][column];

                dp[row][column] = right + down;
            }
        }

        return static_cast<int>(dp[0][0]);
    }
};