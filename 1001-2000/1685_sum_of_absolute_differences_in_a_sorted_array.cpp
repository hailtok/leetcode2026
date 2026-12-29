// Problem 1685: Sum of Absolute Differences in a Sorted Array
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/sum-of-absolute-differences-in-a-sorted-array/

class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int big=std::accumulate(nums.begin(),nums.end(),0),small=0;
        vector<int>ans(nums.size(),0);
        for(int i=0;i<nums.size();++i){
            ans[i]+=big-nums[i]*(nums.size()-i);
            ans[i]+=nums[i]*i-small;
            big-=nums[i];
            small+=nums[i];
        }
        return ans;
    }
};