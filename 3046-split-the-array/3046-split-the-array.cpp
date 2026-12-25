class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        if(nums.size()%2==1){
            return false;
        }
        unordered_map<int,int> mp;
        for(int x:nums){
            mp[x]++;
        }
        for(auto it:mp){
            if(it.second>=3){
                return false;
            }
        }
        return true;
    }
};