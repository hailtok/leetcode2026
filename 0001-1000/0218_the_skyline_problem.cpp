// Problem 218: The Skyline Problem
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/the-skyline-problem/

class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<pair<int,int>>events;
        events.reserve(buildings.size()*2);
        for(const auto& b:buildings) {
            events.push_back({b[0],-b[2]});
            events.push_back({b[1],b[2]});
        }
        sort(events.begin(),events.end());
        multiset<int>heights={0};
        vector<vector<int>>ans;
        int prev=0;
        for(const auto& [x,h]:events) {
            if(h<0) {
                heights.insert(-h);
            } 
            else{
                heights.erase(heights.find(h));
            }
            int cur=*heights.rbegin();
            if(cur!=prev) {
                ans.push_back({x,cur});
                prev=cur;
            }
        }
        return ans;
    }
};