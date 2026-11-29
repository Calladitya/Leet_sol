class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 0) return 0;
        if (n == 1) return nums[0];

        int max1 = 0;
        int max2 = 0;

        vector<int> dp(n + 2, 0);

        // Case 1: First house included, last excluded
        for (int i = n - 2; i >= 0; i--) {
            int take = nums[i] + dp[i + 2];
            int skip = dp[i + 1];

            dp[i] = max(take, skip);
        }

        max1 = dp[0];
        fill(dp.begin(), dp.end(), 0);

        for (int i = n - 1; i >= 1; i--) {
            int take = nums[i] + dp[i + 2];
            int skip = dp[i + 1];

            dp[i] = max(take, skip);
        }

        max2 = dp[1];

        return max(max1, max2);
    }
};
