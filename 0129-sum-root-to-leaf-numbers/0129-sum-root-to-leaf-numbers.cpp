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
    int nolayega(TreeNode* root, int number) {
        if(root == nullptr) return 0;

        number = number * 10 + root->val;

        if(root->left == nullptr && root->right == nullptr) {
            return number;
        }

        int left = nolayega(root->left, number);
        int right = nolayega(root->right, number);

        return left + right;
    }

    int sumNumbers(TreeNode* root) {
        return nolayega(root, 0);
    }
};