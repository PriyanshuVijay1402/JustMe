
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int left=0;
        int sz=0;
        for(int right=0;right<s.size();right++){
            while(window.find(s[right])!=window.end()){
                window.erase(s[left]);
                left++;
            }
            window.insert(s[right]);
            sz=max(sz,int(window.size()));
        }
        return sz;
    }
};