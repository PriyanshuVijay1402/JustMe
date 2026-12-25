/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root, vector<TreeNode*>& preorder) {
        if(root == nullptr) return;

        preorder.push_back(root);
        dfs(root->left, preorder);
        dfs(root->right, preorder);
    }

    void flatten(TreeNode* root) {
        vector<TreeNode*> preorder;

        dfs(root, preorder);
        if(preorder.empty()) return;

        for(int i = 0; i < preorder.size()-1; i++) {
            preorder[i]->left = nullptr;
            preorder[i]->right = preorder[i+1];
        }

        if(!preorder.empty()) {
            preorder.back()->left = nullptr;
            preorder.back()->right = nullptr;
        }
    }
};