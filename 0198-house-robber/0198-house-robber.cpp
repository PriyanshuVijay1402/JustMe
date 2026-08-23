class Solution {
public:
    int solve(int index, vector<int>& dp, vector<int>& nums) {
        if(index == 0) return nums[0];
        if(index < 0) return 0;

        if(dp[index] != -1) return dp[index];

        int take = nums[index] + solve(index-2, dp, nums);
        int notTake = solve(index-1, dp, nums);

        return dp[index] = max(take, notTake);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return solve(n-1, dp, nums);
    }
};