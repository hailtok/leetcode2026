// Problem 1014: Best Sightseeing Pair
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/best-sightseeing-pair/

class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int best_left=values[0];
        int ans=0;
        for (int j=1;j<values.size();++j) {
            ans=std::max(ans,best_left+values[j]-j);
            best_left=std::max(best_left, values[j]+j);
        }
        return ans;
    }
};