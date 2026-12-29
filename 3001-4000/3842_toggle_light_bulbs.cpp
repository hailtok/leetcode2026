// Problem 3842: Toggle Light Bulbs
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/toggle-light-bulbs/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>bulb(100,false);
        for(int i=0;i<bulbs.size();++i){
            bulb[bulbs[i]-1]=!bulb[bulbs[i]-1];
        }
        vector<int>ans;
        for(int i=0;i<100;++i){
            if(bulb[i]){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};