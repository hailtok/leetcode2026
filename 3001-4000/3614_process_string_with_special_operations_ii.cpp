// Problem 3614: Process String with Special Operations II
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/process-string-with-special-operations-ii/

class Solution {
public:
    char processStr(string s,long long k) {
        int n=s.size();
        const long long INF=4e18;
        vector<long long>lens(n,0);
        long long len=0;
        for(int i=0;i<n;++i) {
            char c=s[i];
            if(c=='*') {
                if(len>0) {
                    --len;
                }
            } 
            else if(c=='#') {
                len=(len>INF/2)?INF:len*2;
            } 
            else if(c!='%') {
                if(len<INF) {
                    ++len;
                }
            }
            lens[i]=len;
        }
        if(k>=len) {
            return '.';
        }
        for(int i=n-1;i>=0;--i) {
            char c=s[i];
            long long prev=(i>0)?lens[i-1]:0;
            if(c=='*') {
                len=prev;
            } else if(c=='#') {
                if(prev<INF&&k>=prev) {
                    k-=prev;
                }
                len=prev;
            } 
            else if(c=='%') {
                if(len<INF) {
                    k=len-1-k;
                }
            } 
            else {
                if(k==prev) {
                    return c;
                }
                len=prev;
            }
        }
        return '.';
    }
};