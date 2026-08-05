class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;    
        for(int i=0;i<nums.size();i++){
            int complement=target-nums[i];
            if(mp.find(complement)!=mp.end()){
                auto it = find(nums.begin(), nums.end(), complement);
                int index=0;
                if (it != nums.end()) {
              index = it - nums.begin();
                    }
                return {i,index};
            }
            mp[nums[i]]=nums[i];
        }
        return {-1,-1};
        
        
        }
};