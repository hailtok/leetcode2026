// Problem 2301: Match Substring After Replacement
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/match-substring-after-replacement/

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        if(sub.size()>s.size()) {
            return false;
        }
        vector<vector<bool>>can(128,vector<bool>(128,false));
        for(int c=0;c<128;++c) {
            can[c][c]=true;
        }
        for(int i=0;i<mappings.size();++i){
            can[mappings[i][0]][mappings[i][1]]=true;
        }
        for(int start=0;start<=s.size()-sub.size();++start) {
            bool ok=true;
            for(int j=0;j<sub.size();++j) {
                if(!can[sub[j]][s[start+j]]) {
                    ok=false;
                    break;
                }
            }
            if(ok) {
                return true;
            }
        }
        return false;
    }
};