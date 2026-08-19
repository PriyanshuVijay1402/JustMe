class Solution {
public:
    int count=0;
    void dfs(TreeNode* rand,int maxSoFar){
        if(rand==nullptr){
            return;
        }
        if(rand->val>=maxSoFar){
            count++;
        }
        maxSoFar=max(maxSoFar,rand->val);
        dfs(rand->left, maxSoFar);
        dfs(rand->right, maxSoFar);
    }
    
    int goodNodes(TreeNode* root) {
        dfs(root,root->val);
        return count;
    }
};