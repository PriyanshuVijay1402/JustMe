class Solution {
public:
    int ans;
    vector<int> nums;
    void dfs(TreeNode* root){
        if(root==nullptr){
            return;
        }
        nums.push_back(root->val);
        dfs(root->left);
        dfs(root->right);
    }
    void inorder(TreeNode* root, int &k) {
        if (root == nullptr) return;

        inorder(root->left, k);

        k--;
        if (k == 0) {
            ans = root->val;
            return;
        }

        inorder(root->right, k);
    }

    int kthSmallest(TreeNode* root, int k) {
        dfs(root);

        sort(nums.begin(),nums.end());
        return nums[k-1];
    }
};