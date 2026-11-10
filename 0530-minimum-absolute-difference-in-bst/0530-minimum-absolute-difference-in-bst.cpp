class Solution {
public:
    vector<int> nums;

    void dfs(TreeNode* root) {
        if(root == nullptr) return;

        nums.push_back(root->val);

        dfs(root->left);
        dfs(root->right);
    }

    int getMinimumDifference(TreeNode* root) {
        nums.clear();

        dfs(root);

        sort(nums.begin(), nums.end());

        int mini = INT_MAX;

        for(int i = 1; i < nums.size(); i++) {
            mini = min(mini, nums[i] - nums[i-1]);
        }

        return mini;
    }
};