// Problem 2596: Check Knight Tour Configuration
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/check-knight-tour-configuration/

class Solution {
public:
    bool ans=false;
    void dfs(vector<vector<int>>&grid,int x,int y,int step){
        if(x<0||x>=grid.size()||y<0||y>=grid[0].size()||step!=grid[x][y]){
            return;
        }
        if(step==grid.size()*grid[0].size()-1){
            ans=true;
            return;
        }
        static constexpr int dir[8][2]={{-2,-1},{-1,-2},{1,2},{2,1},{-2,1},{-1,2},{1,-2},{2,-1}}; 
        for(int i=0;i<8;++i){
            dfs(grid,x+dir[i][0],y+dir[i][1],step+1);
        }
    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        dfs(grid,0,0,0);
        return ans;
    }
};