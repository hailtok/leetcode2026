// Problem 3732: Maximum Product of Three Elements After One Replacement
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1=0,max2=0;
        for(int i=0;i<nums.size();++i){
            int abs=std::abs(nums[i]);
            if(abs>=max1){
                if(abs>=max2){
                    max1=max2;
                    max2=abs;
                }
                else{
                    max1=abs;
                }
            }
        }
        return (long long)max1*max2*1e5;
    }
};