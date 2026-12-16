class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<9;i++){
            int arr[10] = {0};
            for(int j=0; j<9; j++){
                if(board[i][j] == '.'){continue;}
                if(arr[board[i][j] -'1'] != 0){return false;}
                arr[ board[i][j] -'1']++;
            }
        }
        for(int i=0; i<9;i++){
            int arr[10] = {0};
            for(int j=0; j<9; j++){
                if(board[j][i] == '.'){continue;}
                if(arr[board[j][i] -'1'] != 0){return false;}
                arr[ board[j][i] -'1']++;
            }
        }
        for (int square = 0; square < 9; square++) {
            int arr[10] = {0};
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    int row = (square / 3) * 3 + i;
                    int col = (square % 3) * 3 + j;
                    if (board[row][col] == '.') continue;
                    if (arr[board[row][col] -'1'] != 0) return false;
                    arr[board[row][col] -'1']++;
                }
            }
        }
        return true;
    }
};