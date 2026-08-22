class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end());

        int arrows = 1;
        vector<int> current = points[0];

        for(int i = 1; i < points.size(); i++) {
            if(current[1] >= points[i][0]) {
                current[0] = max(current[0], points[i][0]);
                current[1] = min(current[1], points[i][1]);
            } else {
                arrows++;
                current = points[i];
            }
        }

        return arrows;
    }
};