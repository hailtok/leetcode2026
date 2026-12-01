// Problem 495: Teemo Attacking
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/teemo-attacking/

class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        std::sort(timeSeries.begin(),timeSeries.end());
        int ans=0,base=timeSeries[0];
        for(int i=1;i<timeSeries.size();++i){
            if(base+duration<timeSeries[i]){
                ans+=duration;
            }
            else{
                ans+=timeSeries[i]-timeSeries[i-1];
            }
            base=timeSeries[i];
        }
        return ans+duration;
    }
};