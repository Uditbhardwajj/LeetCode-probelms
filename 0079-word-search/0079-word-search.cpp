class Solution {
    bool fun(int i, int j, int index,
             vector<vector<char>>& board, string& word,
             vector<vector<int>>& vis) {

        if (index == word.size()) {
            return true;
        }

        int m = board.size();
        int n = board[0].size();

        // Right
        if (j + 1 < n && !vis[i][j + 1] &&
            board[i][j + 1] == word[index]) {

            vis[i][j + 1] = 1;
            if (fun(i, j + 1, index + 1, board, word, vis))
                return true;
            vis[i][j + 1] = 0;
        }

        // Left
        if (j - 1 >= 0 && !vis[i][j - 1] &&
            board[i][j - 1] == word[index]) {

            vis[i][j - 1] = 1;
            if (fun(i, j - 1, index + 1, board, word, vis))
                return true;
            vis[i][j - 1] = 0;
        }

        // Down
        if (i + 1 < m && !vis[i + 1][j] &&
            board[i + 1][j] == word[index]) {

            vis[i + 1][j] = 1;
            if (fun(i + 1, j, index + 1, board, word, vis))
                return true;
            vis[i + 1][j] = 0;
        }

        // Up
        if (i - 1 >= 0 && !vis[i - 1][j] &&
            board[i - 1][j] == word[index]) {

            vis[i - 1][j] = 1;
            if (fun(i - 1, j, index + 1, board, word, vis))
                return true;
            vis[i - 1][j] = 0;
        }

        return false;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));

        if (word.empty()) return true;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (board[i][j] == word[0]) {
                    vis[i][j] = 1;

                    if (fun(i, j, 1, board, word, vis))
                        return true;

                    vis[i][j] = 0;
                }
            }
        }

        return false;
    }
};