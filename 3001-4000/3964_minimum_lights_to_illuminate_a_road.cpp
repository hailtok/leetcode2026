// Problem 3964: Minimum Lights to Illuminate a Road
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        for(int i=0;i<n;++i) {
            if(lights[i]==0) {
                continue;
            }
            int v=lights[i];
            lights[i]=0;
            int towards_left=min(i,v);
            int left_idx=i-towards_left;
            lights[left_idx]=std::max(lights[left_idx],v+towards_left+1);
        }
        int ans=0,running=0;
        for(int i=0;i<n;++i) {
            running=std::max(running,lights[i]);
            if(running==0) {
                ++ans;
                running=2;
                continue;
            }
            --running;
        }
        return ans;
    }
};