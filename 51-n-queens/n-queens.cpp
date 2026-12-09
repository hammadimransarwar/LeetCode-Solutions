class Solution {
public:
    bool IsSafe(vector<string>&board,int row,int j,int n){
        for(int i=0;i<n;i++){
            if(board[row][i]=='Q') return false;
        }
        for(int i=0;i<=row;i++){
            if(board[i][j]=='Q') return false;
        }
        for(int r=row-1,c=j-1;r>=0&&c>=0;r--,c--){
            if(board[r][c]=='Q') return false;
        }
        for(int r=row-1,c=j+1;r>=0&&c<n;r--,c++){
            if(board[r][c]=='Q') return false;
        }
        return true; 
    }
    void place_queens(vector<string>&board,vector<vector<string>>&ans,int row,int n){
        if(row == n){
        ans.push_back(board);
       return;
        }
        for(int j=0;j<n;j++){
            if(IsSafe(board,row,j,n)){
                board[row][j]='Q';
                place_queens(board,ans,row+1,n);
                board[row][j]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        vector<vector<string>>ans;
        place_queens(board,ans,0,n);
        return ans;
    }
};