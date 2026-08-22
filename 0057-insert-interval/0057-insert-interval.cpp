class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
      intervals.push_back(newInterval);
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;

        vector<int> current = intervals[0];

        for(int i = 1; i < intervals.size(); i++) {

            vector<int> next = intervals[i];

            if(next[0] <= current[1]) {
              current[1] = max(current[1], next[1]);
            }
            else {
            ans.push_back(current);
            current = next;
     }
}

ans.push_back(current);
return ans;
    }
};