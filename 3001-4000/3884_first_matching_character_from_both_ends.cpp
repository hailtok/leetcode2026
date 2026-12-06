// Problem 3884: First Matching Character From Both Ends
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/first-matching-character-from-both-ends/

class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int left=0,right=s.size()-1;left<=right;++left,--right){
            if(s[left]==s[right]){
                return left;
            }
        }
        return -1;
    }
};