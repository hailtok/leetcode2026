// Problem 881: Boats to Save People
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/boats-to-save-people/

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        std::sort(people.begin(),people.end());
        int ans=0;
        for(int left=0,right=people.size()-1;left<=right;--right,++ans){
            if(people[left]+people[right]<=limit){
                ++left;
            }
        }
        return ans;
    }
};