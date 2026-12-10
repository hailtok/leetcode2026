// Problem 1011: Capacity To Ship Packages Within D Days
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low=0,high=0;
        for(int i=0;i<weights.size();++i) {
            low=std::max(low,weights[i]);
            high+=weights[i];
        }
        while(low<high) {
            int mid=low+(high-low)/2,need_days=1,cur=0;
            for(int i=0;i<weights.size();++i) {
                if(cur+weights[i]>mid) {
                    ++need_days;
                    cur=weights[i];
                } else {
                    cur+=weights[i];
                }
            }
            if(need_days<=days) {
                high=mid;
            } else {
                low=mid+1;
            }
        }
        return low;
    }
};