class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;

        if (nums.empty()) {
            return ans;
        }

        int n = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if ((long long)nums[i] == (long long)nums[i-1] + 1) {
                continue;
            }

            // Current range ends at nums[i-1]
            if (n == nums[i-1]) {
                ans.push_back(to_string(n));
            } else {
                ans.push_back(to_string(n) + "->" + to_string(nums[i-1]));
            }

            // Start a new range
            n = nums[i];
        }

        // Add the last range
        if (n == nums.back()) {
            ans.push_back(to_string(n));
        } else {
            ans.push_back(to_string(n) + "->" + to_string(nums.back()));
        }

        return ans;
    }
};