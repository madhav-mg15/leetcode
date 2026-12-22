vector<vector<string>> ans;
class Solution {
public:
    void solve(int col, vector<int>& upperDia, vector<int>& lowerDia, vector<int>& sameRow, vector<string>& board, int n){
        if(col==n){
            ans.push_back(board);
            return;
        }
        for(int row=0; row<n; row++){
            if(sameRow[row] == 0 && lowerDia[row+col] == 0 && upperDia[n-1 + col-row] == 0){
                board[row][col] = 'Q';
                sameRow[row] = 1;
                lowerDia[row+col] = 1;
                upperDia[n-1 + col-row] = 1;
                solve(col+1, upperDia, lowerDia, sameRow, board, n);
                board[row][col] = '.';
                sameRow[row] = 0;
                lowerDia[row+col] = 0;
                upperDia[n-1 + col-row] = 0;
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        ans = vector<vector<string>> ();
        vector<string> board(n, string(n,'.'));
        vector<int> upperDia(2*n -1, 0), lowerDia(2*n -1, 0), sameRow(n, 0);
        solve(0, upperDia, lowerDia, sameRow, board, n);
        return ans;
    }
};