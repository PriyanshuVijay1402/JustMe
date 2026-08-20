class Solution {
public:

    bool solve(int index, int target,
               vector<vector<int>>& dp,
               vector<int>& nums) {

        if(target == 0)
            return true;

        if(index == 0)
            return nums[0] == target;

        if(dp[index][target] != -1)
            return dp[index][target];

        bool notTake = solve(index - 1, target, dp, nums);

        bool take = false;

        if(nums[index] <= target) {
            take = solve(index - 1,
                         target - nums[index],
                         dp,
                         nums);
        }

        return dp[index][target] = take || notTake;
    }

    bool canPartition(vector<int>& nums) {

        int n = nums.size();

        int total = 0;
        for(int x : nums)
            total += x;

        // Odd total cannot be divided equally
        if(total % 2 != 0)
            return false;

        int target = total / 2;

        vector<vector<int>> dp(
            n,
            vector<int>(target + 1, -1)
        );

        return solve(n - 1, target, dp, nums);
    }
};