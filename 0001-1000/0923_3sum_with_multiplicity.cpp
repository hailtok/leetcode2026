// Problem 923: 3Sum With Multiplicity
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/3sum-with-multiplicity/

class Solution {
public:
    int threeSumMulti(vector<int>& arr, int target) {
        unordered_map<int,int>umap;
        for(int i=0;i<arr.size();++i){
            ++umap[arr[i]];
        }
        static constexpr int mod=1e9+7;
        int ans=0;
        for(int i=0;i<arr.size();++i){
            unordered_map<int,int>temp=umap;
            --temp[arr[i]];
            for(int j=i+1;j<arr.size();++j){
                --temp[arr[j]];
                ans=(ans+temp[target-arr[i]-arr[j]])%mod;
            }
        }
        return ans/2;
    }
};