// Problem 789: Escape The Ghosts
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/escape-the-ghosts/

class Solution {
public:
    bool escapeGhosts(vector<vector<int>>& ghosts, vector<int>& target) {
        int dist=std::abs(target[0])+std::abs(target[1]);
        for(int i=0;i<ghosts.size();++i) {
            if(std::abs(ghosts[i][0]-target[0])+std::abs(ghosts[i][1]-target[1])<=dist) {
                return false;
            }
        }
        return true;
    }
};