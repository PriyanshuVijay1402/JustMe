class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> mp;
        for(char ch: magazine){
            mp[ch]++;
        }
        int i=0;
        for(char c:ransomNote){
            if(mp.find(c)!=mp.end()){
                if(mp[c]<=0){
                    return false;
                }
                mp[c]--;
                i++;
            }
            else{
                return false;
            }
        }
        if(i==ransomNote.size()){
            return true;
        }
        return false;
    }
};