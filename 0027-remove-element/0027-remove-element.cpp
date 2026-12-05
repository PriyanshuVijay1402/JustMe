class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        unordered_map<int,int> mp;
        for(int x: nums){
            if(x!=val){
                mp[x]++;
            }
        }
        int k=0;
        for(auto it:mp){
            int a=it.first;
            int b=it.second;
            for(int i=0;i<b;i++){
                nums[k]=a;
                k++;
            }
        }
        return k;
    }
};