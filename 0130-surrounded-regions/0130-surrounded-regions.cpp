class Solution {
public:
    void dfs(vector<vector<char>>& board, int i, int j, vector<vector<int>>& vis) {
        int m = board.size();
        int n = board[0].size();

        if(i < 0 || j < 0 || i >= m || j >= n || board[i][j] == 'X' || vis[i][j])
            return;

        vis[i][j] = 1;

        dfs(board, i+1, j, vis);
        dfs(board, i-1, j, vis);
        dfs(board, i, j+1, vis);
        dfs(board, i, j-1, vis);
    }

    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));

        for(int j = 0; j < n; j++) {
            if(board[0][j] == 'O')
                dfs(board, 0, j, vis);

            if(board[m-1][j] == 'O')
                dfs(board, m-1, j, vis);
        }

        for(int i = 0; i < m; i++) {
            if(board[i][0] == 'O')
                dfs(board, i, 0, vis);

            if(board[i][n-1] == 'O')
                dfs(board, i, n-1, vis);
        }

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(board[i][j] == 'O' && !vis[i][j])
                    board[i][j] = 'X';
            }
        }
    }
};