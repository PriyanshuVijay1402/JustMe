class Solution {
public:
    bool isIsomorphic(string s, string t) {

        unordered_map<char,char> mp;
        unordered_map<char,char> rev;

        for(int i=0;i<s.size();i++){

            char a = s[i];
            char b = t[i];

            if(mp.find(a)!=mp.end() && mp[a]!=b)
                return false;

            if(rev.find(b)!=rev.end() && rev[b]!=a)
                return false;

            mp[a]=b;
            rev[b]=a;
        }

        return true;
    }
};