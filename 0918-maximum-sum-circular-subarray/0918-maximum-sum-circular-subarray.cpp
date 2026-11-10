class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int totalSum = 0;

        int currMax = 0;
        int maxSum = INT_MIN;

        int currMin = 0;
        int minSum = INT_MAX;

        for(int i = 0; i < nums.size(); i++) {

            totalSum += nums[i];

            // Normal Kadane: Maximum subarray
            currMax = max(nums[i], currMax + nums[i]);
            maxSum = max(maxSum, currMax);

            // Modified Kadane: Minimum subarray
            currMin = min(nums[i], currMin + nums[i]);
            minSum = min(minSum, currMin);
        }

        // Important edge case: All elements are negative
        if(maxSum < 0) {
            return maxSum;
        }

        return max(maxSum, totalSum - minSum);
    }
};