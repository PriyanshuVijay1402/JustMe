class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;
        int left = 0;

        while(left < nums.size()) {
            int x = left;

            while(left + 1 < nums.size() &&
                  nums[left + 1] == nums[left] + 1) {
                left++;
            }

            if(x == left) {
                ans.push_back(to_string(nums[x]));
            }
            else {
                ans.push_back(to_string(nums[x]) + "->" + 
                              to_string(nums[left]));
            }

            left++;
        }

        return ans;
    }
};