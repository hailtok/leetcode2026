// Problem 410: Split Array Largest Sum
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/split-array-largest-sum/

class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<long long>pref(n+1,0);
        for(int i=0;i<n;++i) {
            pref[i+1]=pref[i]+nums[i];
        }
        vector<vector<long long>>dp(n+1,vector<long long>(k+1,LLONG_MAX));
        dp[0][0]=0;
        for(int i=1;i<=n;++i) {
            int limit=std::min(i,k);
            for(int m=1;m<=limit;++m) {
                for(int j=m-1;j<i;++j) {
                    if(dp[j][m-1]==LLONG_MAX) {
                        continue;
                    }
                    long long cur=std::max(dp[j][m-1],pref[i]-pref[j]);
                    dp[i][m]=std::min(dp[i][m],cur);
                }
            }
        }
        return int(dp[n][k]);
    }
};