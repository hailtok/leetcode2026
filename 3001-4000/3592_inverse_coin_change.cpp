// Problem 3592: Inverse Coin Change
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/inverse-coin-change/

class Solution {
public:
    vector<int> findCoins(vector<int>& numWays) {
        vector<long long>dp(numWays.size()+1,0);
        dp[0]=1;
        vector<int>coins;
        for(int x=1;x<=numWays.size();++x) {
            long long target=numWays[x-1];
            if(dp[x]>target) {
                return {};
            }
            if(dp[x]<target) {
                coins.push_back(x);
                for(int amt=x;amt<=numWays.size();++amt) {
                    dp[amt]+=dp[amt-x];
                }
                if(dp[x]!=target) {
                    return {};
                }
            }
        }
        return coins;
    }
};