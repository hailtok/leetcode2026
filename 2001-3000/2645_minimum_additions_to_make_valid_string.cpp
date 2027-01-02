// Problem 2645: Minimum Additions to Make Valid String
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/minimum-additions-to-make-valid-string/

class Solution {
public:
    int addMinimum(string word) {
        int ans=0;
        for(int i=0;i<word.size();++i){
            if(word[i]=='a'){
                if(i+1<word.size()){
                    if(word[i+1]=='b'){
                        if(i+2==word.size()||word[i+2]!='c'){
                            ++i;
                            ++ans;
                        }
                        else{
                            i+=2;
                        }
                    }
                    else if(word[i+1]=='c'){
                        ++i;
                        ++ans;
                    }
                    else{
                        ans+=2;
                    }
                }
                else{
                    ans+=2;
                }
            }
            else if(word[i]=='b'){
                if(i+1<word.size()&&word[i+1]=='c'){
                    ++i;
                    ++ans;
                }
                else{
                    ans+=2;
                }
            }
            else{
                ans+=2;
            }
        }
        return ans;
    }
};