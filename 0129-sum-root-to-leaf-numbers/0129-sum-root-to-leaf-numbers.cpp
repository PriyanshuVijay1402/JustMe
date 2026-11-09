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
    vector<int> nums;
    int sum=0;
    void getnums(TreeNode* root,int sum){
        if(root==nullptr){
            return;
        }
        if(root->left==nullptr && root->right==nullptr){
        sum = sum*10 + root->val;
        nums.push_back(sum);
        return;
        }
        sum=sum*10+root->val;

        getnums(root->left,sum);
        getnums(root->right,sum);
    }
    int sumNumbers(TreeNode* root) {
        
        getnums(root,0);
        int finale=0;
        for(int i=0;i<nums.size();i++){
            finale+=nums[i];
        }
        return finale;
    }
};