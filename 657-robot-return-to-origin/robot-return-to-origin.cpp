class Solution {
public:
    bool judgeCircle(string moves) {
        int movex = 0, movey = 0;
        for (char c : moves) {
            if (c == 'R') movex++;
            else if (c == 'L') movex--;
            else if (c == 'D')  movey--;
            else movey++;
        }
        return !movex && !movey;
    }
};