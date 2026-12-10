class Solution {
public:
    bool judgeCircle(string moves) {
        int movex = 0, movey = 0;
        for (char c : moves) 
c == 'R' ? movex++ : c=='L' ?  movex--:0 || c == 'U' ? movey++ : c=='D' ? movey--:0; ;
        return !movex && !movey;
    }
};