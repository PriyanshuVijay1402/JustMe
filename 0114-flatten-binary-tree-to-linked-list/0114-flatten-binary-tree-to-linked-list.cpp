class Solution {
public:
    void flatten(TreeNode* root) {

        if(!root) return;

        stack<TreeNode*> st;
        st.push(root);

        vector<TreeNode*> ans;

        while(!st.empty()) {

            TreeNode* curr = st.top();
            st.pop();

            ans.push_back(curr);

            if(curr->right)
                st.push(curr->right);

            if(curr->left)
                st.push(curr->left);
        }

        for(int i = 0; i < ans.size() - 1; i++) {

            ans[i]->left = nullptr;
            ans[i]->right = ans[i + 1];
        }

        ans.back()->left = nullptr;
        ans.back()->right = nullptr;
    }
};