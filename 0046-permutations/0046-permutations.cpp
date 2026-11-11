class Solution {
public:
    vector<vector<int>> result;

    void solve(vector<int>& nums, int idx) {

        // permutation complete
        if (idx == nums.size()) {

            result.push_back(nums);

            return;
        }

        for (int i = idx; i < nums.size(); i++) {

            // choose
            swap(nums[idx], nums[i]);

            // recurse
            solve(nums, idx + 1);

            // backtrack
            swap(nums[idx], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        solve(nums, 0);

        return result;
    }
};