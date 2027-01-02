// Problem 3612: Process String with Special Operations I
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/process-string-with-special-operations-i/

class Solution {
public:
    string processStr(string s) {
        string ans="";
        for(int i=0;i<s.size();++i){
            if(s[i]=='#'){
                ans+=ans;
            }
            else if(s[i]=='%'){
                std::reverse(ans.begin(),ans.end());
            }
            else if(s[i]=='*'){
                if(!ans.empty()){
                    ans.pop_back();
                }
            }
            else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};