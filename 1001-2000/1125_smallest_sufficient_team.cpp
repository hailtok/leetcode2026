// Problem 1125: Smallest Sufficient Team
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/smallest-sufficient-team/

class Solution {
public:
    vector<int> smallestSufficientTeam(vector<string>& req_skills, vector<vector<string>>& people) {
        unordered_map<string,int>umap;
        for(int i=0;i<req_skills.size();++i){
            umap[req_skills[i]]=(1<<i);
        }
        int full_mask=(1<<req_skills.size())-1;
        vector<vector<int>>dp((1<<req_skills.size()),vector<int>(people.size()+1,-1));
        dp[0].clear();
        for(int mask=0;mask<full_mask;++mask){
            if(dp[mask].size()>people.size()) {
                continue;
            }
            for(int i=0;i<people.size();++i){
                int cur_mask=0;
                for(int j=0;j<people[i].size();++j){
                    cur_mask|=umap[people[i][j]];
                }
                int next_mask=mask|cur_mask;
                if(dp[mask].size()+1<dp[next_mask].size()){
                    vector<int>next_people=dp[mask];
                    next_people.push_back(i);
                    dp[next_mask]=next_people;
                }
            }
        }
        return dp[full_mask];
    }
};