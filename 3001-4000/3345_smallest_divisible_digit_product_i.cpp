// Problem 3345: Smallest Divisible Digit Product I
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/smallest-divisible-digit-product-i/

class Solution {
public:
    int digit(int n){
        int res=1;
        while(n>0){
            res*=(n%10);
            n/=10;
        }
        return res;
    }
    int smallestNumber(int n, int t){
        while(digit(n)%t!=0){
            ++n;
        }
        return n;
    }
};