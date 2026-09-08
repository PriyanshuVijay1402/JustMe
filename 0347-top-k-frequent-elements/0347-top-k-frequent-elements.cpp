class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int x: nums){
            mp[x]++;
        }
        // max heap
        priority_queue<pair<int,int>> pq;

        // {frequency, number}
        for(auto it : mp){

            pq.push(
                {it.second, it.first}
            );
        }

        vector<int> ans;

        // take top k
        while(k > 0){

            ans.push_back(
                pq.top().second
            );

            pq.pop();

            k--;
        }

        return ans;
    }
};