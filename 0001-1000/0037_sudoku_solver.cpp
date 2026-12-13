// Problem 37: Sudoku Solver
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/sudoku-solver/

class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        int row[9]={0},col[9]={0},box[9]={0};
        vector<pair<int,int>>empty;
        for(int i=0;i<9;++i) {
            for(int j=0;j<9;++j) {
                if(board[i][j]=='.') {
                    empty.push_back({i,j});
                } else {
                    int bit=1<<(board[i][j]-'1');
                    row[i]|=bit;
                    col[j]|=bit;
                    box[(i/3)*3+(j/3)]|=bit;
                }
            }
        }
        auto dfs=[&](auto& self,int idx)->bool {
            if(idx==static_cast<int>(empty.size())) {
                return true;
            }
            int r=empty[idx].first,c=empty[idx].second;
            int b=(r/3)*3+(c/3);
            int used=row[r]|col[c]|box[b];
            for(int d=0;d<9;++d) {
                int bit=1<<d;
                if(used&bit) {
                    continue;
                }
                board[r][c]=static_cast<char>('1'+d);
                row[r]|=bit;
                col[c]|=bit;
                box[b]|=bit;
                if(self(self,idx+1)) {
                    return true;
                }
                board[r][c]='.';
                row[r]^=bit;
                col[c]^=bit;
                box[b]^=bit;
            }
            return false;
        };
        dfs(dfs,0);
    }
};