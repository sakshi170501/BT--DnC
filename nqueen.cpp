class Solution {
public:

    unordered_map<int, bool> left;
    unordered_map<int, bool> upper;
    unordered_map<int, bool> lower;

    bool isSafe(int row, int col, vector<vector<char>>& board) {

        // Same row
        if(left[row] == true) {
            return false;
        }

        // Upper-left / '\' diagonal
        if(upper[row - col] == true) {
            return false;
        }

        // Lower-left / '/' diagonal
        if(lower[row + col] == true) {
            return false;
        }

        return true;
    }

    void storeSolution(vector<vector<char>>& board,
                       vector<vector<string>>& ans,
                       int n) {

        vector<string> temp;

        for(int row = 0; row < n; row++) {

            string output = "";

            for(int col = 0; col < n; col++) {
                output.push_back(board[row][col]);
            }

            temp.push_back(output);
        }

        ans.push_back(temp);
    }

    void solve(vector<vector<char>>& board,
               vector<vector<string>>& ans,
               int n,
               int col) {

        if(col >= n) {
            storeSolution(board, ans, n);
            return;
        }

        for(int row = 0; row < n; row++) {

            if(isSafe(row, col, board)) {

                // Mark
                left[row] = true;
                upper[row - col] = true;
                lower[row + col] = true;

                // Place queen
                board[row][col] = 'Q';

                // Next column
                solve(board, ans, n, col + 1);

                // Backtrack
                board[row][col] = '.';

                left[row] = false;
                upper[row - col] = false;
                lower[row + col] = false;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>> ans;

        vector<vector<char>> board(
            n,
            vector<char>(n, '.')
        );

        solve(board, ans, n, 0);

        return ans;
    }
};