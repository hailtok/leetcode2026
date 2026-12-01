// Problem 1723: Find Minimum Time to Finish All Jobs
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/find-minimum-time-to-finish-all-jobs/

class Solution {
public:
    int minimumTimeRequired(vector<int>& jobs, int k) {
        int n=static_cast<int>(jobs.size());
        int full_mask=(1<<n)-1;
        vector<int>subset_sum(1<<n,0);
        for (int mask=1;mask<=full_mask;++mask) {
            int lsb=mask&-mask;
            int idx=__builtin_ctz(lsb);
            subset_sum[mask]=subset_sum[mask^lsb]+jobs[idx];
        }
        vector<int> dp=subset_sum;
        for (int worker=1;worker<k;++worker) {
            vector<int>next_dp(1<<n,0);
            for (int mask=1;mask<=full_mask;++mask) {
                int best=dp[mask];
                for (int sub=mask;sub>0;sub=(sub-1)&mask){
                    int prev_mask=mask^sub;
                    int cur_max=std::max(dp[prev_mask],subset_sum[sub]);
                    best=min(best,cur_max);
                }
                next_dp[mask]=best;
            }
            dp.swap(next_dp);
        }
        return dp[full_mask];
    }
};
