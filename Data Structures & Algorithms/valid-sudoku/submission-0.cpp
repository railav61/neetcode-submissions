class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> rows(9, 0);
        vector<int> cols(9, 0);
        vector<int> subMat(9, 0);
        vector<vector<int>> matrix(9, vector<int>(9));

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.')
                    matrix[i][j] = 0;
                else
                    matrix[i][j] = board[i][j] - '0';
            }
        }
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                // Skip empty cells
                if (matrix[i][j] == 0) continue;

                int val = matrix[i][j];

                // Bit position for the current value
                int pos = 1 << (val - 1);

                // Check for duplicates in the current row
                if ((rows[i] & pos) > 0) return false;

                // Mark the value as seen in the row
                rows[i] |= pos;

                // Check for duplicates in the current column
                if ((cols[j] & pos) > 0) return false;

                // Mark the value as seen in the column
                cols[j] |= pos;

                // Calculate the index for the 3x3 sub-matrix
                int idx = (i / 3) * 3 + j / 3;

                // Check for duplicates in the current sub-matrix
                if ((subMat[idx] & pos) > 0) return false;

                // Mark the value as seen in the sub-matrix
                subMat[idx] |= pos;
            }
        }
        return true;
    }
};
