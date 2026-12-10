class Solution {
public:
    bool isvalid(vector<vector<char>> board, int row, int col) {
        char value=board[row][col];

        for(int i=0;i<board.size();i++){
            //Row check
            if(i!=col && board[row][i]==value){
                return false;
            }
            //column check
            if(i!=row &&  board[i][col]==value){
               return false;
           }
           // 3*3 matrix check
           if( (3*(row/3)+i/3) !=row  && (3*(col/3)+i%3)!=col &&
           board[3*(row/3)+i/3][3*(col/3)+i%3]==value)
           {
               return false;
           }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int row = 0; row < 9; row++) {
            for (int col = 0; col < 9; col++) {
                if (board[row][col] != '.') {
                    bool ans = isvalid(board, row, col);
                    if(ans==false){
                        return false;
                    }
                }
            }
        }
        return true;
    }
};