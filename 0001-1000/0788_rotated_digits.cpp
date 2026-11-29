// Problem 788: Rotated Digits
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/rotated-digits/

class Solution {
public:
    int rotatedDigits(int n) {
        int ans=0;
        for(int i=1;i<=n;++i){
            int temp=i,mirror=0;
            while(temp>0){
                int last=temp%10;
                if(last==0||last==1||last==8){
                    ++mirror;
                }
                --mirror;
                if(last==3||last==4||last==7){
                    break;
                }
                temp/=10;
            }
            if(temp==0&&mirror!=0){
                ++ans;
            }
        }
        return ans;
    }
};