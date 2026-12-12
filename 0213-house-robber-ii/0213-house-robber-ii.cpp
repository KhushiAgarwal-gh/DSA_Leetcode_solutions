class Solution {
public:

    int f(vector<int>& nums, int start, int end) {

        vector<int> dp(end-start+1, 0);

        dp[0] = nums[start];

        for(int i=1; i<=end-start; i++) {

            int take = nums[start+i];

            if(i > 1) {
                take += dp[i-2];
            }

            int nottake = dp[i-1];

            dp[i] = max(take, nottake);
        }

        return dp[end-start];
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        if(n == 1) return nums[0];

        int cas1 = f(nums, 0, n-2);
        int cas2 = f(nums, 1, n-1);

        return max(cas1, cas2);
    }
};