// Problem 1293: Shortest Path in a Grid with Obstacles Elimination
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/shortest-path-in-a-grid-with-obstacles-elimination/

class Solution {
public:
    struct State {
        int x;
        int y;
        int rem_k;
        int steps;
    };
    int shortestPath(vector<vector<int>>& grid, int k) {
        int m =static_cast<int>(grid.size());
        int n =static_cast<int>(grid[0].size());
        k=min(k,m+n);
        vector<vector<vector<bool>>>visited(m,vector<vector<bool>>(n,vector<bool>(k+1,false)));
        queue<State>q;
        int start_k=k-(grid[0][0]==1?1:0);
        if (start_k<0) {
            return -1;
        }
        visited[0][0][start_k]=true;
        q.push({0,0,start_k,0});
        static constexpr int dirs[4][2]={{-1,0},{0,1},{1,0},{0,-1}};
        while(!q.empty()) {
            State cur=q.front();
            q.pop();
            if(cur.x==m-1&&cur.y==n-1) {
                return cur.steps;
            }
            for(int i=0;i<4;++i) {
                int nx=cur.x+dirs[i][0];
                int ny=cur.y+dirs[i][1];
                if (nx<0||nx>=m||ny<0||ny>=n) {
                    continue;
                }
                int next_k= cur.rem_k-(grid[nx][ny] == 1?1:0);
                if (next_k<0||visited[nx][ny][next_k]){
                    continue;
                }
                visited[nx][ny][next_k]=true;
                q.push({nx,ny,next_k,cur.steps + 1});
            }
        }
        return -1;
    }
};