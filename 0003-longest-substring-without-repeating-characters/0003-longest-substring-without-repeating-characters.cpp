class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int left=0;
        int maxi=0;
        for(int right=0;right<s.size();right++){
            while(window.count(s[right])==1){
                window.erase(s[left]);
                left++;
            }
            window.insert(s[right]);
            maxi=max(maxi,right-left+1);
        }
        return maxi;
    }
};