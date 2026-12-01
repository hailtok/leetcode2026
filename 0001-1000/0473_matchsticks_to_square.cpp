// Problem 473: Matchsticks to Square
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/matchsticks-to-square/

class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        int n=static_cast<int>(matchsticks.size());
        if(n<4){
            return false;
        }
        long long total=accumulate(matchsticks.begin(), matchsticks.end(),0LL);
        if (total%4!=0) {
            return false;
        }
        int side=static_cast<int>(total/4);
        int max_stick=*max_element(matchsticks.begin(),matchsticks.end());
        if (max_stick>side) {
            return false;
        }
        int full_mask=(1<<n)-1;
        vector<int>dp(1<<n,-1);
        dp[0]=0;
        for(int mask =0;mask<full_mask;++mask) {
            if(dp[mask]==-1) {
                continue;
            }
            for(int i=0;i<n;++i) {
                if(mask&(1<<i)){
                    continue;
                }
                int next_len=dp[mask]+matchsticks[i];
                if(next_len>side){
                    continue;
                }
                int next_mask=mask|(1<<i);
                dp[next_mask]=(next_len==side)?0:next_len;
            }
        }
        return dp[full_mask]==0;
    }
};