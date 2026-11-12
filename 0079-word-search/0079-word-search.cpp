
class Solution {
public:
    bool solve(int i, int j, int k,
               vector<vector<char>>& board,
               string& word) {

        int m = board.size();
        int n = board[0].size();

        // All characters matched
        if(k == word.size()){
            return true;
        }

        // Boundary check
        if(i < 0 || j < 0 || i >= m || j >= n){
            return false;
        }

        // Character mismatch
        if(board[i][j] != word[k]){
            return false;
        }

        // Mark current cell as visited
        char temp = board[i][j];
        board[i][j] = '#';

        // Explore all four directions
        bool found = solve(i+1, j, k+1, board, word) ||
                     solve(i-1, j, k+1, board, word) ||
                     solve(i, j+1, k+1, board, word) ||
                     solve(i, j-1, k+1, board, word);

        // Backtracking: restore original character
        board[i][j] = temp;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int m = board.size();
        int n = board[0].size();

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                if(solve(i, j, 0, board, word)){
                    return true;
                }
            }
        }

        return false;
    }
};
