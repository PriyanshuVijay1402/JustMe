class Solution {
public:
    vector<int> partitionLabels(string s) {
       unordered_map<char,int> last;
       for(int i=0;i<s.size();i++){
        last[s[i]]=i;
       }
       int start=0;
       int end=0;
       vector<int> ans;
       for(int i=0;i<s.size();i++){
        end=max(end,last[s[i]]);
        if(i==end){
            ans.push_back(end - start + 1);
            start=i+1;
            end=0;
        }
       }
    
    return ans;
    }
};