// Problem 2225: Find Players With Zero or One Losses
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/find-players-with-zero-or-one-losses/

class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        unordered_map<int,int>umap;
        for(int i=0;i<matches.size();++i){
            if(umap.find(matches[i][0])==umap.end()){
                umap[matches[i][0]]=0;
            }
            ++umap[matches[i][1]];
        }
        vector<vector<int>>ans(2,vector<int>());
        for(auto it=umap.begin();it!=umap.end();++it){
            if(it->second==0){
                ans[0].push_back(it->first);
            }
            if(it->second==1){
                ans[1].push_back(it->first);
            }
        }
        std::sort(ans[0].begin(),ans[0].end());
        std::sort(ans[1].begin(),ans[1].end());
        return ans;
    }
};