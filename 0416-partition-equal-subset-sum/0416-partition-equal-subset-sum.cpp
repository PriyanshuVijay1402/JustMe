class Solution {
public:

    bool solve(int index,int target,
               vector<vector<int>>& dp,
               vector<int>& nums){

        if(target==0)
            return true;

        if(index==0)
            return nums[0]==target;

        if(dp[index][target]!=-1)
            return dp[index][target];

        bool notTake = solve(index-1,target,dp,nums);

        bool take = false;

        if(nums[index]<=target)
            take = solve(index-1,target-nums[index],dp,nums);

        return dp[index][target]=take||notTake;
    }

    bool canPartition(vector<int>& nums){

        int sum=0;

        for(int x:nums)
            sum+=x;

        if(sum%2)
            return false;

        int target=sum/2;

        int n=nums.size();

        vector<vector<int>> dp(n,vector<int>(target+1,-1));

        return solve(n-1,target,dp,nums);
    }
};