class Solution {
public:
    string helper(string str, int i) {
        str.erase(i, 1);
        return str;
    }
    string removeDigit(string number, char digit) {
        string ans ="";
        int n = number.size();
        for (int i = 0; i < n; i++) {
            if (number[i] == digit) {
                ans = max(ans, helper(number, i));
            }
        }
        return ans;
    }
};