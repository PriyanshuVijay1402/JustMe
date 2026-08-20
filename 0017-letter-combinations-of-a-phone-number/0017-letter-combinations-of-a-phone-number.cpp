class Solution {
public:
    vector<string> result;

    void backtrack(int index, string curr, string digits,
                   unordered_map<char,string>& mp) {

        if(index == digits.size()) {
            result.push_back(curr);
            return;
        }

        for(char ch : mp[digits[index]]) {
            curr.push_back(ch);               
            backtrack(index + 1, curr, digits, mp);
            curr.pop_back();                  
        }
    }

    vector<string> letterCombinations(string digits) {

        if(digits.empty()) return {};

        unordered_map<char,string> mp = {
            {'2',"abc"}, {'3',"def"}, {'4',"ghi"},
            {'5',"jkl"}, {'6',"mno"}, {'7',"pqrs"},
            {'8',"tuv"}, {'9',"wxyz"}
        };

        backtrack(0, "", digits, mp);
        return result;
    }
};