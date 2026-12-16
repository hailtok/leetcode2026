// Problem 2170: Minimum Operations to Make the Array Alternating
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/minimum-operations-to-make-the-array-alternating/

class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        unordered_map<int,int>odd,even;
        int odd_count=0,even_count=0;
        for(int i=0;i<nums.size();++i){
            if((i&1)==0){
                ++even[nums[i]];
                ++even_count;
            }
            else{
                ++odd[nums[i]];
                ++odd_count;
            }
        }
        int maxo=0,maxe=0,seco=0,sece=0,fo=0,fe=0,fo2=0,fe2=0;
        for(auto it1=odd.begin();it1!=odd.end();++it1){
            if(it1->second>fo){
                seco=maxo;
                fo2=fo;
                maxo=it1->first;
                fo=it1->second;        
            }
            else if(it1->second>fo2){
                seco=it1->first;
                fo2=it1->second;
            }
        }
        for(auto it2=even.begin();it2!=even.end();++it2){
            if(it2->second>fe){
                sece=maxe;
                fe2=fe;
                maxe=it2->first;
                fe=it2->second;        
            }
            else if(it2->second>fe2){
                sece=it2->first;
                fe2=it2->second;
            }
        }
        if(maxo!=maxe){
            return nums.size()-(fo+fe);
        }
        return std::min(nums.size()-(fo+fe2),nums.size()-(fo2+fe));
    }
};