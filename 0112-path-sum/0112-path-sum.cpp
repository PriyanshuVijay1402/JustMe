class Solution {
public:
    bool dfs(TreeNode* root, int target) {

        if(root == nullptr) {
            return false;
        }

        int a = root->val;
        target -= a;

        if(root->left == nullptr && root->right == nullptr) {
            return target == 0;
        }

        return dfs(root->left, target) ||
               dfs(root->right, target);
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        return dfs(root, targetSum);
    }
};