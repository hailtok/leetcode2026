// Problem 1047: Remove All Adjacent Duplicates In String
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/

class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>stack;
        for(int i=0;i<s.size();++i){
            if(stack.empty()||stack.top()!=s[i]){
                stack.push(s[i]);
            }
            else{
                stack.pop();
            }
        }
        string ans="";
        while(!stack.empty()){
            ans+=stack.top();
            stack.pop();
        }
        std::reverse(ans.begin(),ans.end());
        return ans;
    }
};