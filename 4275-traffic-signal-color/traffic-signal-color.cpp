class Solution {
public:
    string trafficSignal(int timer) {
    return timer==0 ?  "Green":timer == 30? "Orange":timer <= 90 && 30 < timer?"Red":"Invalid";
    }
};