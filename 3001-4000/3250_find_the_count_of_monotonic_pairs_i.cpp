// Problem 3250: Find the Count of Monotonic Pairs I
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/find-the-count-of-monotonic-pairs-i/

class Solution {
public:
    static constexpr int mod=1e9+7;
    int dfs(vector<int>&nums,vector<vector<int>>&dp,int prev1,int prev2,int index){
        if(index==dp.size()){
            return 1;
        }
        if(dp[index][prev1]!=-1){
            return dp[index][prev1];
        }
        int val=0;
        for(int i=prev1;i<=nums[index];++i){
            if(prev2<nums[index]-i){
                continue;
            }
            val=(val+dfs(nums,dp,i,nums[index]-i,index+1))%mod;
        }
        dp[index][prev1]=val;
        return val;
    }
    int countOfPairs(vector<int>& nums) {
        int max =*std::max_element(nums.begin(),nums.end());
        vector<vector<int>>dp(nums.size(),vector<int>(max+1,-1));
        return dfs(nums,dp,0,max,0);
    }
};