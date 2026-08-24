class Solution {
public: 
    void dfs(int i,int j, vector<vector<char>>& board,vector<vector<int>> &visited){
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size()|| board[i][j]=='X' || visited[i][j]){
            return;
        }
        
        visited[i][j]=1;
        dfs(i+1,j,board,visited);
        dfs(i-1,j,board,visited);
        dfs(i,j+1,board,visited);
        dfs(i,j-1,board,visited);

    }
    void solve(vector<vector<char>>& board){
        int n=board.size();
        int m=board[0].size();
        vector<vector<int>> visited(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==n-1 || j==m-1 || i==0 || j==0){
                    if(board[i][j]=='O' && !visited[i][j]){
                        dfs(i,j,board,visited);
                    }
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!visited[i][j] && board[i][j]=='O'){
                    board[i][j]='X';
                }
            }
        }
    }
};