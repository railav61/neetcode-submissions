class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> rows(9, 0);
        vector<int> cols(9, 0);
        vector<int> subMat(9, 0);

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){

                if(board[i][j] == '.') continue;

                int val = board[i][j] - '0';
                int pos = 1<<(val-1);
                
                if((rows[i] & pos)>0) return false;
                rows[i] |= pos;

                if((cols[j]&pos)>0) return false;
                cols[j] |= pos;

                int idx = (i/3)*3 + j/3;
                if((subMat[idx]&pos)>0) return false;
                subMat[idx] |= pos;
            }
        }
        return true;
    }
};
