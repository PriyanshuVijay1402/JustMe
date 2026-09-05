class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int left = 0;
        int ones = 0;
        int ans = 0;

        for(int right = 0; right < nums.size(); right++){

            ones += nums[right];

            while((right-left+1)-ones > k){
                ones -= nums[left];
                left++;
            }

            ans = max(ans, right-left+1);
        }

        return ans;
    }
};