class Solution {
public:
    bool wordPattern(string pattern, string s) {

        unordered_map<char,string> mp;
        unordered_map<string,char> rev;

        stringstream ss(s);
        string word;

        vector<string> words;

        while(ss >> word) {
            words.push_back(word);
        }

        if(pattern.size() != words.size()) {
            return false;
        }

        for(int i = 0; i < pattern.size(); i++) {

            char ch = pattern[i];
            string w = words[i];

            // char -> word already exists
            if(mp.find(ch) != mp.end()) {
                if(mp[ch] != w) {
                    return false;
                }
            }

            // word -> char already exists
            if(rev.find(w) != rev.end()) {
                if(rev[w] != ch) {
                    return false;
                }
            }

            mp[ch] = w;
            rev[w] = ch;
        }

        return true;
    }
};