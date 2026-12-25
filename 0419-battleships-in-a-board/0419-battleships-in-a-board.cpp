class Solution {
public:
    int countBattleships(vector<vector<char>>& board) {
        int ship =0;
        int r= board.size();
        int c= board[0].size();
        for(int i=0 ; i<r ; i++){
            for(int j=0 ; j<c ; j++){
                if(board[i][j]!='X') continue;
                if(i>0 && board[i-1][j]=='X') continue;
                if(j>0 && board[i][j-1]=='X') continue;
                ship++;
            }
            
        }
        return ship;
        
    }
};