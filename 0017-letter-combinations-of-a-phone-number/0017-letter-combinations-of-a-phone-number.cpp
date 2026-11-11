class Solution {
public:
    vector<string> ans;
    void backtrack(int index, unordered_map<char,string>& mp, string& digits,string& curr){
        
        if(index==digits.size()){
            ans.push_back(curr);
            return;
        }
        string dig=mp[digits[index]];
        for(char ch:dig){
            curr+=ch;
            backtrack(index+1,mp,digits,curr);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        unordered_map<char,string> mp = {
    {'2', "abc"},
    {'3', "def"},
    {'4', "ghi"},
    {'5', "jkl"},
    {'6', "mno"},
    {'7', "pqrs"},
    {'8', "tuv"},
    {'9', "wxyz"}
};
    string curr;
        backtrack(0,mp,digits,curr);
        return ans;
    }
};