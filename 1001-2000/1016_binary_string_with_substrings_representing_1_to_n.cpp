// Problem 1016: Binary String With Substrings Representing 1 To N
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/binary-string-with-substrings-representing-1-to-n/

class Solution {
public:
    bool queryString(string s, int n) {
        vector<bool>check(n+1,false);
        int count=0;
        for(int i=0;i<s.size();++i) {
            long long num=0;
            for(int j=i;j<s.size();++j) {
                num=(num<<1)+(s[j]-'0');
                if(num>n) {
                    break;
                }
                if(num>=1&&!check[num]) {
                    check[num]=true;
                    ++count;
                    if(count==n) {
                        return true;
                    }
                }
            }
        }
        return count==n;
    }
};