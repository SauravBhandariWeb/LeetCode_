class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {

        int forxy = 0;
        int d=0;
        for (char c : moves) {
            c=='R'? forxy++:c=='L'?forxy--:d++;
        }
        return abs(forxy)+d;
    }
};
