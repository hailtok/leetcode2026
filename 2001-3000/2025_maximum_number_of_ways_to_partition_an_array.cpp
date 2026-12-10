// Problem 2025: Maximum Number of Ways to Partition an Array
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/maximum-number-of-ways-to-partition-an-array/

class Solution {
public:
    int waysToPartition(vector<int>& nums, int k) {
        if(nums.size()<2) {
            return 0;
        }
        vector<long long>pref(nums.size(),0);
        pref[0]=nums[0];
        for(int i=1;i<nums.size();++i) {
            pref[i]=pref[i-1]+nums[i];
        }
        long long total=pref[nums.size()-1];
        int ans=0;
        if(total%2==0) {
            long long half=total/2;
            int no_change=0;
            for(int p=0;p<nums.size()-1;++p) {
                if(pref[p]==half) {
                    ++no_change;
                }
            }
            ans=no_change;
        }
        unordered_map<long long,int>left,right;
        for(int p=0;p<nums.size()-1;++p) {
            ++right[pref[p]];
        }
        for(int i=0;i<nums.size();++i) {
            if(i>0) {
                long long val=pref[i-1];
                --right[val];
                ++left[val];
            }
            long long delta=k-nums[i];
            long long new_total=total+delta;
            if(new_total%2!=0) {
                continue;
            }
            long long half=new_total/2;
            int ways=0;
            if(left.find(half)!=left.end()) {
                ways+=left[half];
            }
            if(right.find(half-delta)!=right.end()) {
                ways+=right[half-delta];
            }
            ans=std::max(ans,ways);
        }
        return ans;
    }
};