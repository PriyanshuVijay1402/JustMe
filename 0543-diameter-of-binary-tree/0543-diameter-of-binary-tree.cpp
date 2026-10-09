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
    int diam=1;
    int solve(TreeNode* root){
        if(root==nullptr){
            return 0;
        }
        int lefth=solve(root->left);
        int righth=solve(root->right);
        diam=max(diam,lefth+righth);
        return 1+max(lefth,righth);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root->left==nullptr && root->right==nullptr)return 0;
        solve(root);
        return diam;
    }
};