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
    int depth=1;
    int maxDepth(TreeNode* root) {
        if(root==nullptr){
            return 0;
        }
        int depth1=0;int depth2=0;
        depth1=maxDepth(root->left);
        depth2=maxDepth(root->right);
        depth=1+max(depth1,depth2);
        return depth;
    }
};