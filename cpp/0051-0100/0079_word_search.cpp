#include <string>
#include <vector>

using namespace std;

/* 79. Word Search */

class Solution {
    int dirs[4][2] = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};

    bool backtrack(vector<vector<char>>& board, string& word, int pos, int r, int c) {
        if (pos + 1 == word.size()) return true;
        char tmp = board[r][c];
        board[r][c] = '#';
        bool found = false;

        char next = word[pos+1];
        for (int i = 0; i < 4; i++) {
            int nr = r + dirs[i][0];
            int nc = c + dirs[i][1];
            if (nr >= 0 && nr < board.size() && nc >= 0 && nc < board[0].size() && board[nr][nc] == next) {
                if (backtrack(board, word, pos+1, nr, nc)) {
                    found = true;
                    break;
                }
            }
        }

        board[r][c] = tmp;
	    return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        if (word.size() > m*n) {
            return false;
        }
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == word[0] && backtrack(board, word, 0, i, j)) {
                    return true;
                }
            }
        }
        return false;
    }
};
