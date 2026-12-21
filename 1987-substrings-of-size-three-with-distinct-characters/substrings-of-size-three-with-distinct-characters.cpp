class Solution {
public:
    int countGoodSubstrings(string s) {
        int ans = 0;
        for (int i = s.length() - 1; i >=2 ; i--) {
            if (s[i] != s[i-1] && s[i-1] != s[i-2]  && s[i-2] != s[i])
                ans++;
        }
        return ans;
    }
};