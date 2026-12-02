#N-Queens

class Solution {
public:
    // Function to check whether placing a queen is safe
    bool isSafe(int row, int col, vector<string>& board, int n) {
        // Check the same column
        for (int i = 0; i < row; i++) {
            if (board[i][col] == 'Q')
                return false;
        }

        // Check the upper-left diagonal
        for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q')
                return false;
        }

        // Check the upper-right diagonal
        for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q')
                return false;
        }

        return true;
    }

    // Backtracking helper to find all solutions
    void solve(int row, vector<string>& board, vector<vector<string>>& ans, int n) {
        // Base case: all queens are placed
        if (row == n) {
            ans.push_back(board);
            return;
        }

        // Try placing a queen in each column
        for (int col = 0; col < n; col++) {
            if (isSafe(row, col, board, n)) {
                // Place the queen
                board[row][col] = 'Q';

                // Recursively place queens in the next row
                solve(row + 1, board, ans, n);

                // Backtracking: remove the queen
                board[row][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        
        solve(0, board, ans, n);
        return ans;
    }
};
