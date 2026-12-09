// Problem 2086: Minimum Number of Food Buckets to Feed the Hamsters
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;
        for(int i=0;i<hamsters.size();++i){
            if(hamsters[i]=='H'){
                if(i+1!=hamsters.size()&&hamsters[i+1]!='H'){
                    hamsters[i+1]='A';
                    ++ans;
                }
                else{
                    if(i==0||hamsters[i-1]=='N'){
                        return -1;
                    }
                    else{
                        hamsters[i]='N';
                        ++ans;
                    }
                }
            }
            else if(hamsters[i]=='A'){
                if(i+1!=hamsters.size()){
                    if(hamsters[i+1]=='H'){
                        hamsters[i+1]='N';
                    }
                    else{
                        hamsters[i+1]='.';
                    }
                }
            }
        }
        return ans;
    }
};