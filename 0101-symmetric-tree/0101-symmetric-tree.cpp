class Solution {
public:
    bool dfs(TreeNode* leftn, TreeNode* rightn) {

        // dono NULL -> symmetric
        if(leftn == nullptr && rightn == nullptr) {
            return true;
        }

        // ek NULL, doosra non-NULL -> not symmetric
        if(leftn == nullptr || rightn == nullptr) {
            return false;
        }

        // values different -> not symmetric
        if(leftn->val != rightn->val) {
            return false;
        }

        // mirror children compare karo
        return dfs(leftn->left, rightn->right) &&
               dfs(leftn->right, rightn->left);
    }

    bool isSymmetric(TreeNode* root) {
        if(root == nullptr) {
            return true;
        }

        return dfs(root->left, root->right);
    }
};