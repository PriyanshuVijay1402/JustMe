class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> ans;
        for (int i = 0; i < intervals.size(); i++) {
            int start = intervals[i][0];
            int end = intervals[i][1];

            if (ans.empty()) {
                ans.push_back({start, end});
                continue;
            }

            int last = ans.size() - 1;

            if (start <= ans[last][1]) {
                // Overlap: extend the last interval
                ans[last][1] = max(ans[last][1], end);
            } else {
                // No overlap: start a new interval
                ans.push_back({start, end});
            }
        }

        return ans;
    }
};