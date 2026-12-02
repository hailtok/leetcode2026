// Problem 3833: Count Dominant Indices
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/count-dominant-indices/

class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        double average=0.0;
        int ans=0;
        for(int i=nums.size()-1;i>=0;--i){
            average+=nums[i];
            if(nums[i]>average/(nums.size()-i)){
                ++ans;
            }
        }
        return ans;
    }
};