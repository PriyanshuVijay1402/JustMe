class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int m=grid.size();int fresh=0;
        int n=grid[0].size();int minutes=0;
        queue<pair<int,int>> q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    fresh++;
                }
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        if(fresh==0){
            return 0;
        }
        
        vector<pair<int,int>> dir={{1,0},{0,1},{-1,0},{0,-1}};
        while(!q.empty()){
            
            int sz=q.size();
            while(sz--){
                auto [x,y]=q.front();
                q.pop();
                for(auto &[dx,dy]: dir){
                    int nx=x+dx;
                    int ny=y+dy;
                    if(nx<0 || nx>=m || ny>=n || ny<0 || grid[nx][ny]!=1){
                        continue;
                    }
                    grid[nx][ny]=2;
                    fresh--;
                    q.push({nx, ny});
                }
            }
            minutes++;
        }
        if(fresh>0){
            return -1;
        }
        return minutes-1;



    }
};