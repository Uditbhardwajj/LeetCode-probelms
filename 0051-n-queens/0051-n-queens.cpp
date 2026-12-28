class Solution {

    void solve(int col, vector<string>& board,vector<vector<string>>& ans, vector<int>& leftrow,
               vector<int>& upperdia, vector<int>& lowerdia, int n) {
        if (col == n) {
            ans.push_back(board);
            return;
        }
        for (int row = 0; row < n; row++) {

            if (!leftrow[row] && !upperdia[(n - 1) + (col - row)] &&
                !lowerdia[row + col]) {

                board[row][col] = 'Q';
                upperdia[(n - 1) + (col - row)] = 1;
              lowerdia[row + col] = 1;
              leftrow[row] = 1;
              solve(col + 1, board, ans, leftrow, upperdia, lowerdia, n);
              board[row][col] = '.';
              upperdia[(n - 1) + (col - row)] = 0;
              lowerdia[row + col] = 0;
              leftrow[row] = 0;
            }
        }
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
       vector<string> board(n, string(n, '.'));
        vector<int> leftrow(n, 0), upperdia(2 * n - 1, 0),
            lowerdia(2 * n - 1, 0);
        solve(0, board, ans, leftrow, upperdia, lowerdia, n);
        return ans;
    }
};