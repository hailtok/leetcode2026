// Problem 636: Exclusive Time of Functions
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/exclusive-time-of-functions/

class Solution {
public:
    void split(stack<pair<int,int>>&stack,const string &s,vector<int>&ans,int &last){
        int index=0,num=0;
        while(index<s.size()){
            if(isdigit(s[index])){
                num*=10;
                num+=s[index]-'0';
                ++index;
            }
            else{
                break;
            }
        }
        string status=s.substr(index+1,3)!="end"?"start":"end";
        int timestamp=0;
        for(int i=s.size()-1,count=1;i>=0;--i,count*=10){
            if(isdigit(s[i])){
                timestamp+=count*(s[i]-'0');
            }
            else{
                break;
            }
        }
        if(status=="start"){
            if(!stack.empty()){
                ans[stack.top().first]+=timestamp-last;
            }
            last=timestamp;
            stack.push({num,timestamp});
        }
        else{
            ans[num]+=timestamp-last+1;
            last=timestamp+1;
            stack.pop();
        }
    }
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int>ans(n,0);
        stack<pair<int,int>>stack;
        int last=0;
        for(int i=0;i<logs.size();++i){
            split(stack,logs[i],ans,last);
        }
        return ans;
    }
};