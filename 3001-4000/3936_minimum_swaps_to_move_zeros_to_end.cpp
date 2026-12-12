// Problem 3936: Minimum Swaps to Move Zeros to End
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/minimum-swaps-to-move-zeros-to-end/

class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();++i){
            if(nums[i]==0){
                ++ans;
            }
        }
        for(int i=0,zeros=ans;i<zeros;++i){
            if(nums[nums.size()-i-1]==0){
                --ans;
            }
        }
        return ans;
    }
};