class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        queue<pair<int,int>> q;

        vector<vector<int>> dist(m, vector<int>(n, -1));

        vector<pair<int,int>> dir = {
            {1,0},
            {-1,0},
            {0,1},
            {0,-1}
        };

        // Put all zeros into the queue
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){

                if(mat[i][j]==0){

                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }

        while(!q.empty()){

            auto [x,y]=q.front();
            q.pop();

            for(auto [dx,dy]:dir){

                int nx=x+dx;
                int ny=y+dy;

                if(nx<0 || ny<0 || nx>=m || ny>=n)
                    continue;

                if(dist[nx][ny]!=-1)
                    continue;

                dist[nx][ny]=dist[x][y]+1;

                q.push({nx,ny});
            }
        }

        return dist;
    }
};