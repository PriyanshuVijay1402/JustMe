class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

        int n = heights.size();
        int m = heights[0].size();

        priority_queue<
            pair<int,pair<int,int>>,
            vector<pair<int,pair<int,int>>>,
            greater<pair<int,pair<int,int>>>
        > pq;

        vector<vector<int>> effort(n, vector<int>(m,1e9));

        effort[0][0]=0;

        pq.push({0,{0,0}});

        int dr[4]={-1,0,1,0};
        int dc[4]={0,-1,0,1};

        while(!pq.empty()){

            auto it=pq.top();
            pq.pop();

            int dist=it.first;
            int x=it.second.first;
            int y=it.second.second;

            if(x==n-1 && y==m-1)
                return dist;

            for(int i=0;i<4;i++){

                int nx=x+dr[i];
                int ny=y+dc[i];

                if(nx<0 || ny<0 || nx>=n || ny>=m)
                    continue;

                int edge=abs(heights[nx][ny]-heights[x][y]);

                int newEffort=max(dist,edge);

                if(newEffort<effort[nx][ny]){

                    effort[nx][ny]=newEffort;

                    pq.push({newEffort,{nx,ny}});
                }
            }
        }

        return 0;
    }
};