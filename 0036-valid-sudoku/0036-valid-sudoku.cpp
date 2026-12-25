class Solution {
public:

    bool isSafe(vector<vector<char>>& board, int row, int col, char dig) {

        for(int j = 0; j < 9; j++) {
            if(board[row][j] == dig)
                return false;
        }

        for(int i = 0; i < 9; i++) {
            if(board[i][col] == dig)
                return false;
        }

        int srow = (row / 3) * 3;
        int scol = (col / 3) * 3;

        for(int i = srow; i < srow + 3; i++) {
            for(int j = scol; j < scol + 3; j++) {
                if(board[i][j] == dig)
                    return false;
            }
        }

        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {

                if(board[i][j] == '.')
                    continue;

                char dig = board[i][j];

                board[i][j] = '.';

                if(!isSafe(board, i, j, dig)) {
                    board[i][j] = dig;
                    return false;
                }

                board[i][j] = dig;
            }
        }

        return true;
    }
};