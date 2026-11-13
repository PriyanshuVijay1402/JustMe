class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>> dist(n,vector<int>(m,INT_MAX));
        int newEffort=0;
        priority_queue<pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>>
         pq;

        dist[0][0]=0;
        pq.push({0,{0,0}});
        int dr[]={-1,1,0,0};
        int dz[]={0,0,1,-1};
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int newEffort=it.first;
            int x=it.second.first;
            int y=it.second.second;
            if(x==n-1 && y==m-1){
                return newEffort;
            }
            for(int i=0;i<4;i++){
                int nx=x+dr[i];
                int ny=y+dz[i];
                if(nx>=0 && ny>=0 && nx<=n-1 && ny<=m-1){
                    int diff=abs(heights[nx][ny]-heights[x][y]);
                    int Effort=max(newEffort,diff);
                    if(Effort<dist[nx][ny]){
                        dist[nx][ny]=Effort;
                    pq.push({Effort,{nx,ny}});
                    }
                }
            }
        } 
        return 0;
    }
};