// Problem: Traffic signals
// Difficulty: Easy
// Approach: if-else
// Time: O(1)
// Space: O(1)

class Solution {
public:
    string trafficSignal(int timer) {
        
        if(timer==0)return "Green";
        else if(timer == 30)return "Orange";
        else if(timer >30 && timer <= 90)return "Red";
        else return "Invalid";
    }
};