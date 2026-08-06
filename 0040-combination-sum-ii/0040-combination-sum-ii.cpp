class Solution {
public:
    vector<vector<int>> ans;

    void solve(vector<int>& candidates, int target, vector<int>& temp, int index) {

        if (target == 0) {
            ans.push_back(temp);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            // Skip duplicates
            if (i > index && candidates[i] == candidates[i - 1])
                continue;

            // Since array is sorted
            if (candidates[i] > target)
                break;

            temp.push_back(candidates[i]);

            solve(candidates, target - candidates[i], temp, i + 1);

            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<int> temp;

        solve(candidates, target, temp, 0);

        return ans;
    }
};