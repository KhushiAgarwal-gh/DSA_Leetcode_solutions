class Solution {
public:

    int uniquePaths(int m, int n) {

        vector<vector<int>> dp(m, vector<int>(n, 0));

        dp[m-1][n-1] = 1;

        for(int row = m-1; row >= 0; row--) {

            for(int column = n-1; column >= 0; column--) {

                if(row == m-1 && column == n-1) {
                    continue;
                }

                int right = 0;
                int down = 0;

                if(column+1 < n)
                    right = dp[row][column+1];

                if(row+1 < m)
                    down = dp[row+1][column];

                dp[row][column] = right + down;
            }
        }

        return dp[0][0];
    }
};