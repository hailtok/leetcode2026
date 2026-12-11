// Problem 3855: Sum of K-Digit Numbers in a Range
// Difficulty: Hard
// Language: cpp
// URL: https://leetcode.com/problems/sum-of-k-digit-numbers-in-a-range/

class Solution {
public:
    static constexpr int mod=1e9+7;
    long long long_pow(long long base,long long exp){
        long long res=1%mod;
        base%=mod;
        while(exp>0) {
            if(exp&1) {
                res=(res*base)%mod;
            }
            base=(base*base)%mod;
            exp>>=1;
        }
        return res;
    }
    int sumOfNumbers(int l, int r, int k) {
        long long count=1,digits=(l+r)*(r-l+1)/2,p=long_pow((long long)r-l+1,k-1),gp=(long_pow(10,k)-1+mod)%mod;;
        gp=(gp*long_pow(9,mod-2))%mod;
        int ans=(digits*p)%mod;
        ans=(ans*gp)%mod;;
        return ans;
    }
};