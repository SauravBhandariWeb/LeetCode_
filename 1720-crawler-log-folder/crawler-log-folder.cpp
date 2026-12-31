class Solution {
public:
    int minOperations(vector<string>& logs) {
        int ans = 0;
        for (string str : logs) {
            if(str == "./") continue;

            if(ans!=0 && str=="../")ans--;
            else if(str!="../") ans++;
        }
    return ans<0? 0:ans;
    }
};