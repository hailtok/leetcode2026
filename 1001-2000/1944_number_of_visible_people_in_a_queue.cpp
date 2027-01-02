// Problem 1944: Number of Visible People in a Queue
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/number-of-visible-people-in-a-queue/

class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        vector<int>ans(heights.size(),0);
        stack<int>st;
        for(int i=heights.size()-1;i>=0;--i) {
            int cnt=0;
            while(!st.empty()&&st.top()<heights[i]) {
                st.pop();
                ++cnt;
            }
            if(!st.empty()) {
                ++cnt;
            }
            ans[i]=cnt;
            st.push(heights[i]);
        }
        return ans;
    }
};