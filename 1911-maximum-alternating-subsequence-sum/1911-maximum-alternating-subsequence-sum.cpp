class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();

        vector<vector<long long>> dp(n + 1, vector<long long>(2, 0));

        dp[0][0] = 0;
        dp[0][1] = LLONG_MIN;

        for (int i = 1; i <= n; i++) {
            long long x = nums[i - 1];

            // Even selected elements
            dp[i][0] = dp[i - 1][0];

            if (dp[i - 1][1] != LLONG_MIN) {
                dp[i][0] = max(dp[i][0], dp[i - 1][1] - x);
            }

            // Odd selected elements
            dp[i][1] = max(dp[i - 1][1], dp[i - 1][0] + x);
        }

        return max(dp[n][0], dp[n][1]);
    }
};