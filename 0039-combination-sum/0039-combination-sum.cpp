
class Solution {
public:
    vector<vector<int>> ans;

    void solve(int index, vector<int>& candidates, int target, vector<int>& curr) {

        if(target == 0){
            ans.push_back(curr);
            return;
        }

        if(index == candidates.size()){
            return;
        }

        // Pick: same index because repetition is allowed
        if(candidates[index] <= target){
            curr.push_back(candidates[index]);

            solve(index, candidates, target - candidates[index], curr);

            curr.pop_back();
        }

        // Not pick: move to next index
        solve(index + 1, candidates, target, curr);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        ans.clear();
        vector<int> curr;

        solve(0, candidates, target, curr);

        return ans;
    }
};
