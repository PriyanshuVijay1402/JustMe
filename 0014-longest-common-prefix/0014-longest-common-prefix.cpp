class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());

        int n = strs.size();

        string s = strs[0];
        string f = strs[n - 1];

        int i = 0;
        string ans;

        while(i < s.size() && i < f.size()) {

            if(s[i] == f[i]) {
                ans.push_back(s[i]);
                i++;
            }
            else {
                break;
            }
        }

        return ans;
    }
};