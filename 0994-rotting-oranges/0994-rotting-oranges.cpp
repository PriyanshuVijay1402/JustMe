class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;
        int fresh = 0;

        // Put ALL initially rotten oranges into queue
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 1)
                    fresh++;

                if(grid[i][j] == 2)
                    q.push({i,j});
            }
        }
        if(fresh==0){
            return 0;
        }
        vector<pair<int,int>> dir = {
            {1,0}, {0,1}, {-1,0}, {0,-1}
        };

        int minutes = 0;

        while(!q.empty()) {

            int size = q.size();

            // Process all oranges at this BFS level
            while(size--) {

                auto [nx, ny] = q.front();
                q.pop();

                for(auto [dx, dy] : dir) {

                    int x = nx + dx;
                    int y = ny + dy;

                    if(x < 0 || x >= m || y < 0 || y >= n || grid[x][y]!=1)
                        continue;
                    grid[x][y] = 2;
                    fresh--;

                    q.push({x,y});
                }
            }

            minutes++;
        }

        if(fresh > 0)
            return -1;

        return minutes - 1;
    }
};