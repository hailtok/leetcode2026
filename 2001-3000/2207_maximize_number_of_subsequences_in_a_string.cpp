// Problem 2207: Maximize Number of Subsequences in a String
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/maximize-number-of-subsequences-in-a-string/

class Solution {
public:
    long long maximumSubsequenceCount(string text, string pattern) {
        long long ans=0,t=0;
        for(int i=0,first=1;i<text.size();++i){
            if(text[i]==pattern[1]){
                ans+=first;
            }
            if(text[i]==pattern[0]){
                ++first;
            }
        }
        for(int i=text.size()-1,second=1;i>=0;--i){
            if(text[i]==pattern[0]){
                t+=second;
            }
            if(text[i]==pattern[1]){
                ++second;
            }
        }
        return std::max(ans,t);
    }
};