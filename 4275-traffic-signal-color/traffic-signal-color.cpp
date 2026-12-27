class Solution {
public:
    string trafficSignal(int timer) {
        string ans ="";
        if(timer==0)
        {
            ans = "Green";
            return ans;
        }
        if(timer==30)
        {
            ans = "Orange";
            return ans;
        }
        if(timer >30 && timer <= 90)
        {
            ans = "Red";
            return ans;
        }
        ans = "Invalid";
        return ans;
    }
};