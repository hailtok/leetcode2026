// Problem 896: Monotonic Array
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/monotonic-array/

class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        if(nums.size()==1){
            return true;
        }
        bool increase=true;
        for(int i=1;i<nums.size();++i){
            if(nums[i-1]>nums[i]){
                increase=false;
                break;
            }
        }
        if(increase){
            for(int i=1;i<nums.size();++i){
                if(nums[i-1]>nums[i]){
                    return false;
                }
            }
            return true;
        }
        for(int i=1;i<nums.size();++i){
            if(nums[i-1]<nums[i]){
                 return false;
            }
        }
        return true;
    }
};