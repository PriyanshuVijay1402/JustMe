class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int removal=0;
        sort(intervals.begin(), intervals.end(),
            [](vector<int>& a, vector<int>& b){
                return a[1] < b[1];
            });
        vector<int> current=intervals[0];
        for(int i=1;i<intervals.size();i++){
            vector<int> next=intervals[i];
            if(current[1]>next[0]){
                removal++;
            }
            else{
                current=next;
            }
        }
        return removal;
    }
};