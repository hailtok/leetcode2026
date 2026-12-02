// Problem 698: Partition to K Equal Sum Subsets
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/partition-to-k-equal-sum-subsets/

class Solution {
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int total=std::accumulate(nums.begin(),nums.end(),0);
        if(total%k!=0){
            return false;
        }
        int target=total/k;
        int full_mask=(1<<nums.size())-1;
        vector<int>dp(1<<nums.size(),-1);
        dp[0]=0;
        for(int mask=0;mask<full_mask;++mask){
            if(dp[mask]==-1){
                continue;
            }
            for(int i=0;i<nums.size();++i){
                if(mask&(1<<i)) {
                    continue;
                }
                int next_len=dp[mask]+nums[i];
                if (next_len>target){
                    continue;
                }
                int next_mask=mask|(1<<i);
                dp[next_mask]=(next_len==target)?0:next_len;
            }
        }
        return dp[full_mask]==0;
    }
};