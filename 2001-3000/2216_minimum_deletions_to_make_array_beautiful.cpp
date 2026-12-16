// Problem 2216: Minimum Deletions to Make Array Beautiful
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/minimum-deletions-to-make-array-beautiful/

class Solution {
public:
    int minDeletion(vector<int>& nums) {
        int ans=0,kept=0,prev=0;
        for(int i=0;i<nums.size();++i) {
            if(kept%2==1&&nums[i]==prev) {
                ++ans;
                continue;
            }
            prev=nums[i];
            ++kept;
        }
        if(kept%2==1) {
            ++ans;
        }
        return ans;
    }
};