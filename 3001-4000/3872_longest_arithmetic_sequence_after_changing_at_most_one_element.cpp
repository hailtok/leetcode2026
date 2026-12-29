// Problem 3872: Longest Arithmetic Sequence After Changing At Most One Element
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        if(nums.size()<=2) {
            return nums.size();
        }
        vector<int>left(nums.size(),2),right(nums.size(),2);
        left[0]=1;
        right[nums.size()-1]=1;
        for(int i=2;i<nums.size();++i) {
            if(1LL*nums[i]-nums[i-1]==1LL*nums[i-1]-nums[i-2]) {
                left[i]=left[i-1]+1;
            }
        }
        for(int i=nums.size()-3;i>=0;--i) {
            if(1LL*nums[i+1]-nums[i]==1LL*nums[i+2]-nums[i+1]) {
                right[i]=right[i+1]+1;
            }
        }
        int ans=2;
        for(int i=0;i<nums.size();++i) {
            ans=max({ans,left[i],right[i]});
            if(i+1<nums.size()) {
                ans=max(ans,left[i]+1);
            }
            if(i>0) {
                ans=max(ans,right[i]+1);
            }
            if(i>0&&i+1<nums.size()) {
                long long diff2=1LL*nums[i+1]-nums[i-1];
                if(diff2%2==0) {
                    long long d=diff2/2;
                    int cur=3;
                    if(i-1>0&&1LL*nums[i-1]-nums[i-2]==d) {
                        cur+=left[i-1]-1;
                    }
                    if(i+2<nums.size()&&1LL*nums[i+2]-nums[i+1]==d) {
                        cur+=right[i+1]-1;
                    }
                    ans=max(ans,cur);
                }
            }
        }
        return ans;
    }
};