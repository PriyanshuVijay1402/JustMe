class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        if(root == nullptr) return {};

        vector<vector<int>> ans;
        queue<TreeNode*> q;
        q.push(root);

        bool rev = false;

        while(!q.empty()){

            int sz = q.size();
            vector<int> level;

            while(sz--){

                TreeNode* curr = q.front();
                q.pop();

                level.push_back(curr->val);

                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }

            if(rev)
                reverse(level.begin(), level.end());

            ans.push_back(level);

            rev = !rev;
        }

        return ans;
    }
};