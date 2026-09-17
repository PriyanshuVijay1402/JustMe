class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        map<int,int> mp;
        for(int i=0;i<m;i++){
            mp[nums1[i]]++;
        }
        for(int j=0;j<n;j++){
            mp[nums2[j]]++;
        }
        int k=0;
        for(auto it:mp){
            int a=it.first;
            int b=it.second;
            for(int i=0;i<b;i++){
                nums1[k]=a;
                k++;
            }
        }
        
    }
};