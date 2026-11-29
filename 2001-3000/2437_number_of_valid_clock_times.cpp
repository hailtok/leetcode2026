// Problem 2437: Number of Valid Clock Times
// Difficulty: Easy
// Language: cpp
// URL: https://leetcode.com/problems/number-of-valid-clock-times/

class Solution {
public:
    int countTime(string time) {
        int hour=0,minute=1;
        if(time[0]=='?'){
            if(time[1]=='?'){
                hour=24;
            }
            else{
                hour=3;
                if(time[1]>='4'){
                    --hour;
                }
            }
        }
        else{
            if(time[1]=='?'){
                if(time[0]=='2'){
                    hour=4;
                }
                else{
                    hour=10;
                }
            }
            else{
                hour=1;
            }
        }

        if(time[3]=='?'){
            minute=6;
        }
        if(time[4]=='?'){
            minute*=10;
        }
        return hour*minute;
    }
};